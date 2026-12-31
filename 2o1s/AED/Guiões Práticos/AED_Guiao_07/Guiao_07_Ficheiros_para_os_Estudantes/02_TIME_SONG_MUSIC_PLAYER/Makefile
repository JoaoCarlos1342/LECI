# ==============================================================================
# Makefile for TIME, SONG and MUSIC_PLAYER example
# ==============================================================================

CC = gcc
CFLAGS = -Wall -Wextra -std=c17 -g
VALGRIND = valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes --verbose

EXEC_TIME = test_time
EXEC_SONG = test_song
EXEC_PLAYER = test_music_player

ALL_EXECS = $(EXEC_TIME) $(EXEC_SONG) $(EXEC_PLAYER)

.PHONY: all clean valgrind valgrind_time valgrind_song valgrind_player

all: $(ALL_EXECS)

# ------------------------------------------------------------------------------

$(EXEC_TIME): test_time.c Time.c Time.h
	$(CC) $(CFLAGS) -o $@ test_time.c Time.c

$(EXEC_SONG): test_song.c Song.c Song.h Time.c Time.h
	$(CC) $(CFLAGS) -o $@ test_song.c Song.c Time.c

$(EXEC_PLAYER): test_music_player.c MusicPlayer.c MusicPlayer.h Song.c Song.h Time.c Time.h PointersQueue.c PointersQueue.h PointersStack.c PointersStack.h
	$(CC) $(CFLAGS) -o $@ test_music_player.c MusicPlayer.c Song.c Time.c PointersQueue.c PointersStack.c

# ------------------------------------------------------------------------------

valgrind: valgrind_time valgrind_song valgrind_music_player

valgrind_time: $(EXEC_TIME)
	$(VALGRIND) ./$(EXEC_TIME)

valgrind_song: $(EXEC_SONG)
	$(VALGRIND) ./$(EXEC_SONG)

valgrind_music_player: $(EXEC_PLAYER)
	$(VALGRIND) ./$(EXEC_PLAYER)

# ------------------------------------------------------------------------------

clean:
	rm -f $(ALL_EXECS) *.o
