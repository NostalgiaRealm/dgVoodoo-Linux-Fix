/*
 * FUN_1801050e8 at 1801050e8
 * undefined FUN_1801050e8(void)
 * Address ranges: 1801050e8-18010516f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1801050e8(undefined8 param_1,int *param_2,int *param_3,longlong param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_20 [8];
  int local_18;
  int iStack_14;
  
  lVar1 = *(longlong *)(param_3 + 8);
  if (*(longlong *)(param_3 + 8) == 0) {
    lVar1 = param_4;
  }
  thunk_FUN_18021d2c4(lVar1,auStack_20);
  iVar2 = param_3[1];
  uVar3 = *(undefined8 *)param_3;
  uVar5 = *(undefined8 *)(param_3 + 6);
  uVar4 = *(undefined8 *)(param_3 + 4);
  if (*param_3 != 0) {
    local_18 = *param_3;
  }
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)param_2 = uVar3;
  *(undefined8 *)(param_2 + 6) = uVar5;
  *(undefined8 *)(param_2 + 4) = uVar4;
  uVar3 = *(undefined8 *)(param_3 + 8);
  uVar5 = *(undefined8 *)(param_3 + 0xe);
  uVar4 = *(undefined8 *)(param_3 + 0xc);
  if (iVar2 != 0) {
    iStack_14 = iVar2;
  }
  *(undefined8 *)(param_2 + 10) = *(undefined8 *)(param_3 + 10);
  *(undefined8 *)(param_2 + 8) = uVar3;
  *(undefined8 *)(param_2 + 0xe) = uVar5;
  *(undefined8 *)(param_2 + 0xc) = uVar4;
  *param_2 = local_18;
  param_2[1] = iStack_14;
  if (param_3[2] == 0) {
    param_2[2] = 0x15;
  }
  if (3 < (uint)param_3[3]) {
    param_2[3] = 3;
  }
  return param_2;
}

