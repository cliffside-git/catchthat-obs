#pragma once

/* The names this recorder uses on a player's PC: its files, folders and
 * system-wide objects. None of them is Ascent's, whose recorder (ascent-obs,
 * the repo this one was split from) can be installed and recording on the
 * same PC.
 *
 * OBS's own signed hook (win-capture/obs/) and its CaptureHook_* names are
 * never renamed. The names our own hook shares with the recorder are in
 * plugins/win-capture/graphics-hook-info.h. */

#define RECORDER_NAME "CatchThat"
#define RECORDER_FILE_PREFIX "catchthat"
#define RECORDER_CRASH_TITLE "CATCHTHAT-OBS"
/* Under %LOCALAPPDATA% */
#define RECORDER_DATA_DIR "CatchThatApp"
#define RECORDER_MUX "catchthat-ffmpeg-mux"
#define RECORDER_QA_KEY "SOFTWARE\\CatchThatQA\\OBS"
#define RECORDER_QA_KEY_W L"SOFTWARE\\CatchThatQA\\OBS"
#define RECORDER_DISPLAY_CLASS "CATCHTHAT-OBS-DISPLAY"
