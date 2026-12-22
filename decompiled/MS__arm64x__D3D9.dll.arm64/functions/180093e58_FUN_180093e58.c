/*
 * FUN_180093e58 at 180093e58
 * undefined FUN_180093e58(void)
 * Address ranges: 180093e58-180093ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180093e58(longlong param_1,ulonglong param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  
  uVar2 = (param_2 & 0xffffffff) << 5 | 0x10;
  (*__imp_USER32_dll_UnionRect)
            (uVar2 + *(longlong *)(param_1 + 0x84),uVar2 + *(longlong *)(param_1 + 0x84));
  lVar1 = *(longlong *)(param_1 + 0x164);
  if (lVar1 != 0) {
    (*__imp_USER32_dll_UnionRect)(uVar2 + lVar1,uVar2 + lVar1,param_3);
  }
  return;
}

