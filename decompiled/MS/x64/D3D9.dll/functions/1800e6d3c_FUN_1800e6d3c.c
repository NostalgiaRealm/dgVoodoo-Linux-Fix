/*
 * FUN_1800e6d3c at 1800e6d3c
 * undefined8 * __fastcall FUN_1800e6d3c(longlong param_1, undefined8 * param_2, int param_3)
 * Address ranges: 1800e6d3c-1800e6de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800e6d3c(longlong param_1,undefined8 *param_2,int param_3)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined8 local_10;
  
  if (param_3 != 1) {
    if (*(longlong **)(param_1 + -0x28) != (longlong *)0x0) {
      uVar1 = *(ulonglong *)(param_1 + -0x20);
      uVar3 = (**(code **)(**(longlong **)(param_1 + -0x28) + 0x40))();
      if (uVar1 <= uVar3) goto LAB_1800e6d7c;
    }
    FUN_1800e8e08(*(longlong *)(param_1 + 0x10),param_1 - 0x40);
  }
LAB_1800e6d7c:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_18 = 0;
  local_10 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 8) + 0x40))
                    (*(longlong **)(param_1 + 8),0,&local_18);
  if (-1 < iVar2) {
    uVar4 = (**(code **)(**(longlong **)(param_1 + 8) + 0x58))();
    *param_2 = uVar4;
    param_2[2] = *(undefined8 *)(param_1 + 8);
    *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
  }
  return param_2;
}

