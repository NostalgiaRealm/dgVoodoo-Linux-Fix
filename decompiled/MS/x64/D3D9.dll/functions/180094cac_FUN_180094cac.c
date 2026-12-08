/*
 * FUN_180094cac at 180094cac
 * undefined __fastcall FUN_180094cac(longlong param_1, ulonglong param_2, ulonglong param_3)
 * Address ranges: 180094cac-180094d97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180094cac(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548) + 0xb88) = param_1;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548) + 0x684);
  *piVar1 = *piVar1 + 1;
  FUN_1800e3314(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548),param_2,param_3,0,0);
  uVar3 = FUN_1800e3704(*(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548));
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548);
  piVar1 = (int *)(lVar2 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((((*piVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) &&
      (uVar4 = FUN_1800e30e4(lVar2 + 8,'\0'), (char)uVar4 != '\0')) && (uVar3 != 0)) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x1cf18) + 0x1548);
    do {
      uVar5 = FUN_1800e366c(lVar2);
    } while (uVar5 < uVar3);
  }
  else {
    FUN_1800eb160(*(longlong **)(*(longlong *)(param_1 + 0x1cf10) + 0x1b900),param_2,(uint)param_3);
  }
  return;
}

