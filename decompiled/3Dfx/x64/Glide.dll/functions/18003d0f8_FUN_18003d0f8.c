/*
 * FUN_18003d0f8 at 18003d0f8
 * undefined __fastcall FUN_18003d0f8(uint * param_1, longlong * param_2, undefined8 param_3, undefined8 param_4, uint param_5)
 * Address ranges: 18003d0f8-18003d17d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d0f8(uint *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  if (*param_1 == 0x51) {
    FUN_180055778(param_1,param_2,0x81,(ulonglong)param_5);
  }
  else {
    FUN_180055778(param_1,param_2,0xe,(ulonglong)param_5);
  }
  return;
}

