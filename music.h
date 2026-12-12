#pragma once

#include <stdio.h>
#include <string.h>
#include "pico/time.h"
#include "drivers/audio.h"
#include "music.h"

/*
    The harmonica hook from "Low Rider" by War,
    sort of.
    Left channel: Harmonica Hook Melody
    Right channel: Harmonica Hook Harmony
*/
const audio_note_t low_rider_hook_notes[] = {
    // Call
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_C5, PITCH_E5,   NOTE_EIGHTH  },
    { PITCH_D5, PITCH_F5,   NOTE_EIGHTH  },
    { SILENCE,  SILENCE,    NOTE_HALF }, // REST
    
    // Response
    { PITCH_G4, PITCH_B4,   NOTE_EIGHTH  },
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_C4, PITCH_E4,   NOTE_EIGHTH  },
    { PITCH_B4, PITCH_D4,   NOTE_EIGHTH  },
    { PITCH_G4, PITCH_B4,   NOTE_EIGHTH  },

    // End-of-song sentinel for audio_play_song_blocking()
    { SILENCE,   SILENCE,   0 }
};

const audio_song_t low_rider_hook = {
    .name = "lowriderhook",
    .notes = low_rider_hook_notes,
    .description = "Low Rider Harmonica Hook - War"
};
