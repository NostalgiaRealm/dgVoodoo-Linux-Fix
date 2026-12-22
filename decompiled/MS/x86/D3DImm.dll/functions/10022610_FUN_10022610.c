/*
 * FUN_10022610 at 10022610
 * undefined __thiscall FUN_10022610(void * this, int * param_1, int param_2, int * param_3, uint param_4, uint param_5, int * param_6, undefined4 param_7)
 * Address ranges: 10022610-10022704
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10022610(void *this,int *param_1,int param_2,int *param_3,uint param_4,uint param_5,int *param_6
            ,undefined4 param_7)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = param_3;
  FUN_10021b90(this,0,0,0);
  FUN_1001d200(this,*(uint *)((int)this + (int)param_1 * 4 + 0x1fc8));
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1fc8) = 0;
  FUN_1001d200(this,*(uint *)((int)this + (int)param_1 * 4 + 0x1fec));
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1fec) = 0;
  if (param_3 == (int *)0x0) {
    FUN_1002c100(this,param_1,param_2,(int *)0x0,(int *)0x0,param_4,param_5,param_6,param_7,
                 (int *)0x0);
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0x1fa8) = 0;
    return;
  }
  iVar3 = *param_3;
  piVar4 = (int *)0x0;
  param_3 = (int *)0x0;
  iVar3 = (**(code **)(iVar3 + 4))();
  if (iVar3 == 1) {
    param_3 = piVar1 + -7;
    goto LAB_100226a1;
  }
  piVar4 = piVar1 + -0x30;
  if ((char)param_7 == '\0') {
LAB_10022699:
    uVar2 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x24))();
    if ((iVar3 != 1) || (piVar1[-0x27] != 1)) goto LAB_10022699;
    uVar2 = 1;
  }
  *(undefined1 *)((int)piVar1 + 0x6e) = uVar2;
LAB_100226a1:
  *(int **)((int)this + (int)param_1 * 4 + 0x1fa8) = piVar4;
  FUN_1002c100(this,param_1,param_2,piVar4,param_3,param_4,param_5,param_6,param_7,(int *)0x0);
  *(undefined1 *)((int)this + 0x21d3) = 1;
  return;
}

