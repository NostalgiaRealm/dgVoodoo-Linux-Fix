/*
 * FUN_10066340 at 10066340
 * undefined FUN_10066340(void)
 * Address ranges: 10066340-1006645b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066340(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  iVar4 = param_1[3];
  iVar5 = param_1[4];
  iVar6 = param_1[5];
  FUN_1005c3b8(iVar1);
  FUN_1007c0a0(iVar1,iVar2,iVar3,1,0,iVar4,0,iVar5,iVar6);
  if (param_1[10] != 0) {
    FUN_10120b18(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[0xc],param_1[10],param_1[0xb]);
  }
  return;
}

