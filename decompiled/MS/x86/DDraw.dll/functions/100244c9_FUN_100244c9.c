/*
 * FUN_100244c9 at 100244c9
 * undefined __thiscall FUN_100244c9(void * this, int * param_1, int * param_2)
 * Address ranges: 100244c9-1002454f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100244c9(void *this,int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_24 [8];
  
  FUN_10061abc(param_1,0,0x7c);
  *param_1 = 0x7c;
  param_1[0x1a] = 0x8200;
  iVar4 = param_2[5];
  param_1[3] = *param_2;
  param_1[2] = param_2[1];
  iVar1 = param_2[4];
  param_1[6] = iVar1;
  uVar2 = FUN_10031780(this,iVar4);
  piVar3 = FUN_10024666(this,local_24,uVar2);
  piVar5 = param_1 + 0x12;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  param_1[4] = (uint)(param_2[5] * *param_2) >> 3;
  iVar4 = 0x100f;
  if (iVar1 != 0) {
    iVar4 = 0x4100f;
  }
  param_1[1] = iVar4;
  return;
}

