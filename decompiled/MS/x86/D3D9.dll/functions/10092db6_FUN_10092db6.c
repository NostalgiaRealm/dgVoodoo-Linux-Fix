/*
 * FUN_10092db6 at 10092db6
 * undefined4 __thiscall FUN_10092db6(void * this, int param_1, undefined4 * param_2, int * param_3, LONG * param_4, undefined4 param_5)
 * Address ranges: 10092db6-10092eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10092db6(void *this,int param_1,undefined4 *param_2,int *param_3,LONG *param_4,
            undefined4 param_5)

{
  int iVar1;
  void *this_00;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_ECX;
  LONG LVar7;
  LONG LVar8;
  LONG LVar9;
  LONG LVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  int local_c;
  
  iVar1 = *(int *)(param_1 + 4);
  local_c = param_2[1];
  local_10 = this;
  if (((*(int *)(*(int *)(iVar1 + 0x50) + 4) == 2) && (*(int *)(*(int *)(local_c + 0x50) + 4) != 2))
     && ((param_2[0xd] == 2 || (param_2[0xd] == 0)))) {
    FUN_100126db(param_2);
  }
  FUN_10012669(param_2,param_1);
  if ((*(byte *)(param_2 + 0xc) & 1) != 0) {
    local_20 = *(undefined4 *)(param_2[1] + 0x50);
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    (**(code **)(**(int **)((int)this + 0x14) + 0x40))(&local_20,0);
  }
  LVar7 = *param_4;
  LVar8 = param_4[1];
  LVar9 = param_4[2];
  LVar10 = param_4[3];
  iVar4 = FUN_100025ec(*(int *)(param_1 + 0x28));
  iVar5 = FUN_10002594(extraout_ECX);
  iVar2 = local_c;
  bVar3 = FUN_1002d8c4(*(undefined4 *)(param_2[1] + 0x50),
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x50),
                       *(int **)((int)local_10 + 0xde8),*(undefined4 *)(iVar1 + 0x70),
                       *(undefined4 *)(local_c + 0x70),*(int *)(iVar1 + 0x6c),
                       *(int *)(local_c + 0x6c),1,*(int *)(param_1 + 0x50),param_2[0x14],param_3,
                       iVar5,iVar4,param_5,LVar7,LVar8,LVar9,LVar10);
  uVar6 = 0x88760827;
  if (bVar3 != 0) {
    uVar6 = 0;
  }
  FUN_100126c8((int)param_2);
  if (bVar3 != 0) {
    if ((((*(int *)(param_2[1] + 0xb0) != 0) && ((*(byte *)(param_2 + 0xc) & 1) != 0)) &&
        ((uint)param_2[0x10] < 5)) && ((uint)param_2[0x11] < 5)) {
      (**(code **)(**(int **)(param_2[1] + 0x50) + 0x34))
                (*(undefined4 *)(iVar2 + 0x70),*(undefined4 *)(iVar1 + 0x6c));
    }
    this_00 = (void *)param_2[0x22];
    if (this_00 != (void *)0x0) {
      FUN_10014948(this_00,param_2[0x13],this_00,param_4);
    }
  }
  return uVar6;
}

