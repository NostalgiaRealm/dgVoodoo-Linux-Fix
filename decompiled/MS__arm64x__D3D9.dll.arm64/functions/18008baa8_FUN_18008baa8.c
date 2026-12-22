/*
 * FUN_18008baa8 at 18008baa8
 * undefined FUN_18008baa8(void)
 * Address ranges: 18008baa8-18008bb93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008baa8(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  *(int *)(lVar3 + 0x684) = *(int *)(lVar3 + 0x684) + 1;
  FUN_1800e4968(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_2,param_3,0,0);
  lVar3 = FUN_1800e4cd8(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548));
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  iVar1 = *(int *)(lVar4 + 0x684) + -1;
  *(int *)(lVar4 + 0x684) = iVar1;
  if (((iVar1 != 0) || (*(int *)(lVar4 + 0x678) < *(int *)(lVar4 + 0x680))) ||
     (cVar2 = FUN_1800e4308(lVar4 + 8,0), cVar2 == '\0' || (cVar2 == '\0' || lVar3 == 0))) {
    FUN_1800edc50(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),param_2,
                  param_3 & 0xffffffff);
  }
  else {
    FUN_1800e4d90(*(undefined8 *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),lVar3);
  }
  return;
}

