/*
 * FUN_180012adc at 180012adc
 * undefined __fastcall FUN_180012adc(longlong * param_1, int param_2)
 * Address ranges: 180012adc-180012b12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180012adc(longlong *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2e0))();
  *(undefined1 *)(param_1 + 0x65e) = 1;
  *(uint *)(param_1 + 0x5a6) = (uint)(param_2 != 0);
  return;
}

