# ==============================================================================
# Makefile para o Guião 08 - Tipos Abstratos de Dados (AED 2026/2027)
# ==============================================================================

CC = gcc
CFLAGS = -Wall -Wextra -O2 -std=c17
VALGRIND = valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes --verbose

# ------------------------------------------------------------------------------

EXEC_TIME = test_time
EXEC_SONG = test_song
EXEC_SONG_SET = test_song_set
EXEC_PLAYER = test_music_player

ALL_EXECS = $(EXEC_TIME) $(EXEC_SONG) $(EXEC_SONG_SET) $(EXEC_PLAYER)

.PHONY: all clean valgrind valgrind_time valgrind_song valgrind_song_set valgrind_music_player

all: $(ALL_EXECS)

# ------------------------------------------------------------------------------

$(EXEC_TIME): test_time.c Time.c Time.h
	$(CC) $(CFLAGS) -o $@ test_time.c Time.c

$(EXEC_SONG): test_song.c Song.c Song.h Time.c Time.h
	$(CC) $(CFLAGS) -o $@ test_song.c Song.c Time.c

$(EXEC_SONG_SET): test_song_set.c SongSet.c SongSet.h Song.c Song.h Time.c Time.h
	$(CC) $(CFLAGS) -o $@ test_song_set.c SongSet.c Song.c Time.c

$(EXEC_PLAYER): test_music_player.c MusicPlayer.c MusicPlayer.h SongSet.c SongSet.h Song.c Song.h Time.c Time.h PointersQueue.c PointersQueue.h PointersStack.c PointersStack.h
	$(CC) $(CFLAGS) -o $@ test_music_player.c MusicPlayer.c SongSet.c Song.c Time.c PointersQueue.c PointersStack.c

# ------------------------------------------------------------------------------

valgrind: valgrind_time valgrind_song valgrind_song_set valgrind_music_player

valgrind_time: $(EXEC_TIME)
	$(VALGRIND) ./$(EXEC_TIME)

valgrind_song: $(EXEC_SONG)
	$(VALGRIND) ./$(EXEC_SONG)

valgrind_song_set: $(EXEC_SONG_SET)
	$(VALGRIND) ./$(EXEC_SONG_SET)

valgrind_music_player: $(EXEC_PLAYER)
	$(VALGRIND) ./$(EXEC_PLAYER)

# ------------------------------------------------------------------------------

clean:
	rm -f $(ALL_EXECS) *.o
