/*
 * FUN_10043630 at 10043630
 * undefined __thiscall FUN_10043630(void * this, int * param_1, int param_2, int * param_3)
 * Address ranges: 10043630-1004374b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10043630(void *this,int *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char in_stack_0000001c;
  
  FUN_10042920(this,0,0,0);
  FUN_1003cae0(this,*(uint *)((int)this + (int)param_1 * 4 + 0xfb3c));
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0xfb3c) = 0;
  pbVar1 = (byte *)((int)this + ((int)param_1 >> 3) + 0xfc20);
  *pbVar1 = *pbVar1 & ~('\x01' << ((uint)param_1 & 7));
  if (param_3 == (int *)0x0) {
    FUN_10053170(this,param_1,param_2,(int *)0x0,(int *)0x0);
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xfabc) = 0;
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xfafc) = 0;
    return;
  }
  piVar5 = (int *)0x0;
  iVar3 = (**(code **)(*param_3 + 4))();
  if (iVar3 == 1) {
    piVar4 = param_3 + -7;
    *(undefined4 *)((int)this + (int)param_1 * 4 + 0xfabc) = 0;
    *(int **)((int)this + (int)param_1 * 4 + 0xfafc) = piVar4;
    goto LAB_100436ea;
  }
  piVar5 = param_3 + -0x30;
  if (in_stack_0000001c == '\0') {
LAB_100436b5:
    uVar2 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_3 + 0x24))();
    if ((iVar3 != 1) || (param_3[-0x27] != 1)) goto LAB_100436b5;
    uVar2 = 1;
  }
  *(undefined1 *)((int)param_3 + 0x6e) = uVar2;
  *(int **)((int)this + (int)param_1 * 4 + 0xfabc) = piVar5;
  *(undefined4 *)((int)this + (int)param_1 * 4 + 0xfafc) = 0;
  iVar3 = param_3[-0x23];
  if (((iVar3 == 3) || (iVar3 == 4)) || (iVar3 == 5)) {
    pbVar1 = (byte *)((int)this + ((int)param_1 >> 3) + 0xfc20);
    *pbVar1 = *pbVar1 | '\x01' << ((uint)param_1 & 7);
  }
  piVar4 = (int *)0x0;
LAB_100436ea:
  FUN_10053170(this,param_1,param_2,piVar5,piVar4);
  *(undefined1 *)((int)this + 0xfd9b) = 1;
  return;
}

