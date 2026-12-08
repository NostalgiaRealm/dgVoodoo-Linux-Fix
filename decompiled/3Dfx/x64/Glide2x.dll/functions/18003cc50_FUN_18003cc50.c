/*
 * FUN_18003cc50 at 18003cc50
 * undefined __fastcall FUN_18003cc50(uint * param_1, longlong * param_2, undefined8 param_3, undefined8 param_4, uint param_5)
 * Address ranges: 18003cc50-18003ccd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003cc50(uint *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  if (*param_1 == 0x51) {
    FUN_1800552d0(param_1,param_2,0x81,(ulonglong)param_5);
  }
  else {
    FUN_1800552d0(param_1,param_2,0xe,(ulonglong)param_5);
  }
  return;
}

