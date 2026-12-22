/*
 * FUN_10030980 at 10030980
 * undefined FUN_10030980(void)
 * Address ranges: 10030980-10030a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030980(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)*param_1;
  uVar2 = *puVar1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  iVar5 = param_1[3];
  iVar6 = param_1[4];
  FUN_10027a80(iVar3);
  FUN_1003e780(iVar3,iVar4,iVar5,1,0,puVar1 + 1,0,iVar6,uVar2);
  return;
}

