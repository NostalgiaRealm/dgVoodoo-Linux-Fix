/*
 * thunk_FUN_140025a64 at 140025a54
 * ulonglong __fastcall thunk_FUN_140025a64(ushort * param_1, ushort * param_2)
 * Address ranges: 140025a54-140025a55
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_140025a64
 */

ulonglong thunk_FUN_140025a64(ushort *param_1,ushort *param_2)

{
  uint uVar1;
  uint uVar2;
  
  while( true ) {
    uVar1 = (uint)*param_2;
    uVar2 = (uint)*param_1;
    if (uVar2 != uVar1) break;
    if (*param_2 == 0) goto LAB_140025a79;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  if ((int)(uVar2 - uVar1) < 0) {
    return 0xffffffff;
  }
LAB_140025a79:
  return (ulonglong)(uVar2 != uVar1);
}

