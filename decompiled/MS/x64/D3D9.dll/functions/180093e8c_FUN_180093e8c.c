/*
 * FUN_180093e8c at 180093e8c
 * undefined8 __fastcall FUN_180093e8c(longlong param_1)
 * Address ranges: 180093e8c-180093eed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180093e8c(longlong param_1)

{
  longlong lVar1;
  ulonglong in_RAX;
  undefined1 uVar2;
  uint local_58;
  uint local_54;
  
  uVar2 = 1;
  lVar1 = *(longlong *)(param_1 + 0x38);
  if ((*(int *)(lVar1 + 0x20) == 1) && (*(int *)(lVar1 + 0x24) == 1)) {
    if (*(int *)(lVar1 + 0x30) == 0) goto LAB_180093ede;
    if (*(int *)(lVar1 + 0x30) == 1) {
      (**(code **)(**(longlong **)(lVar1 + 8) + 0x60))(*(longlong **)(lVar1 + 8),&local_58);
      in_RAX = (ulonglong)local_58;
      if ((*(uint *)(*(longlong *)(param_1 + 0x38) + 0x18) == local_58) &&
         (in_RAX = (ulonglong)local_54, *(uint *)(*(longlong *)(param_1 + 0x38) + 0x1c) == local_54)
         ) goto LAB_180093ede;
    }
  }
  uVar2 = 0;
LAB_180093ede:
  return CONCAT71((int7)(in_RAX >> 8),uVar2);
}

