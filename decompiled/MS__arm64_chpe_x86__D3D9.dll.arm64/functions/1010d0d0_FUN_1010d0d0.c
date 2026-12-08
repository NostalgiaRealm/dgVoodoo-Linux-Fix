/*
 * FUN_1010d0d0 at 1010d0d0
 * undefined FUN_1010d0d0(void)
 * Address ranges: 1010d0d0-1010d143
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010d0d0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_D3DPERF_GetStatus_native_10161050;
  FUN_1010d868(param_1);
  FUN_10132740(param_1[0x13c]);
  FUN_10132740(param_1[0x131]);
  FUN_10132740(param_1[0x12e]);
  iVar1 = 8;
  param_1 = param_1 + 0x128;
  do {
    param_1 = param_1 + -0xe;
    iVar1 = iVar1 + -1;
    FUN_10132740(*param_1);
  } while (iVar1 != 0);
  return;
}

