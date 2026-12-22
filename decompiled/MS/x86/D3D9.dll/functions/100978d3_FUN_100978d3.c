/*
 * FUN_100978d3 at 100978d3
 * int __stdcall FUN_100978d3(int param_1, uint param_2, RECT * param_3, uint param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * Address ranges: 100978d3-10097a7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100978d3(int param_1,uint param_2,RECT *param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  void *this;
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = param_1;
  FUN_10003eef((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  uVar6 = param_4;
  iVar5 = 0;
  if (*(char *)(iVar2 + -0x6410) == '\0') goto LAB_10097a6b;
  if ((((param_4 & 1) == 0) || ((param_4 & 6) == 0)) || (*(int *)(iVar2 + -0x668c) == 0)) {
LAB_10097a0c:
    uVar4 = FUN_10097180((void *)(iVar2 + -0x66b4),(byte)param_4 & 1,(param_4 & 6) != 0);
    iVar5 = 0;
    cVar3 = FUN_10092a5d((void *)(iVar2 + -0x66b4),uVar4);
    if ((cVar3 == '\0') || (cVar3 = FUN_10097491(iVar2 + -0x66b4), cVar3 == '\0'))
    goto LAB_10097a6b;
  }
  else {
    iVar5 = *(int *)(*(int *)(iVar2 + -0x668c) + 4);
    iVar1 = *(int *)(*(int *)(iVar2 + -0x669c) + 4);
    if (((*(int *)(iVar5 + 100) == *(int *)(iVar1 + 100)) &&
        (*(int *)(iVar5 + 0x68) == *(int *)(iVar1 + 0x68))) &&
       (*(int *)(iVar5 + 0x74) == *(int *)(iVar1 + 0x74))) goto LAB_10097a0c;
    this = (void *)(iVar2 + -0x66b4);
    iVar5 = 0;
    cVar3 = FUN_10092a5d(this,2);
    if ((cVar3 != '\0') && (cVar3 = FUN_10097491((int)this), cVar3 != '\0')) {
      iVar5 = FUN_10008cae(this,param_2,param_3,param_4 & 0xfffffffe,param_5,param_6,param_7,
                           (RECT *)(iVar2 + 0x6cc));
    }
    if ((((iVar5 < 0) || (*(int *)(*(int *)(iVar2 + -0x669c) + 0x28) == 0x4c4c554e)) ||
        (cVar3 = FUN_10092a5d((void *)(iVar2 + -0x66b4),1), cVar3 == '\0')) ||
       (cVar3 = FUN_10097491(iVar2 + -0x66b4), cVar3 == '\0')) goto LAB_10097a6b;
    uVar6 = 1;
  }
  iVar5 = FUN_10008cae((void *)(iVar2 + -0x66b4),param_2,param_3,uVar6,param_5,param_6,param_7,
                       (RECT *)(iVar2 + 0x6cc));
LAB_10097a6b:
  FUN_10003f38((char *)((int)&param_1 + 3));
  return iVar5;
}

