/*
 * FUN_1400145b0 at 1400145b0
 * undefined __cdecl FUN_1400145b0(longlong * param_1)
 * Address ranges: 1400145b0-1400145f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400145b0(longlong *param_1)

{
  ulonglong uVar1;
  
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    uVar1 = param_1[0x90];
    *(undefined8 *)(uVar1 + 0x530) = 0;
    FUN_140014d78(uVar1);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}

