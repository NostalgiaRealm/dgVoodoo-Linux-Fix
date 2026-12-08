/*
 * FUN_1800122cc at 1800122cc
 * undefined __cdecl FUN_1800122cc(longlong param_1)
 * Address ranges: 1800122cc-180012333
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800122cc(longlong param_1)

{
  FUN_180011be8(param_1);
  FUN_180010bd8(param_1,1);
  *(undefined4 *)(param_1 + 0x2c40) = *(undefined4 *)(param_1 + 0x2c10);
  *(undefined4 *)(param_1 + 0x2c44) = *(undefined4 *)(param_1 + 0x2c14);
  *(undefined4 *)(param_1 + 0x2c48) = *(undefined4 *)(param_1 + 0x2c18);
  *(undefined4 *)(param_1 + 0x2c68) = *(undefined4 *)(param_1 + 0x2c38);
  FUN_180010a80(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

