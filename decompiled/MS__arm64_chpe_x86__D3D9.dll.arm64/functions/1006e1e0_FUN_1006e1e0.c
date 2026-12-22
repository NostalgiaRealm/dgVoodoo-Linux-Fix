/*
 * FUN_1006e1e0 at 1006e1e0
 * undefined FUN_1006e1e0(void)
 * Address ranges: 1006e1e0-1006e2b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e1e0(int *param_1)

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
  FUN_10062cc0(iVar3);
  FUN_100869b0(iVar3,iVar4,iVar5,1,0,puVar1 + 1,0,iVar6,uVar2);
  return;
}

