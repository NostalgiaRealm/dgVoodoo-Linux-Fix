/*
 * FUN_18002f944 at 18002f944
 * undefined __fastcall FUN_18002f944(uint * param_1, longlong * param_2, undefined8 param_3, undefined8 param_4, uint param_5)
 * Address ranges: 18002f944-18002f9c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f944(uint *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  if (*param_1 == 0x51) {
    FUN_1800578dc(param_1,param_2,0x81,(ulonglong)param_5);
  }
  else {
    FUN_1800578dc(param_1,param_2,0xe,(ulonglong)param_5);
  }
  return;
}

