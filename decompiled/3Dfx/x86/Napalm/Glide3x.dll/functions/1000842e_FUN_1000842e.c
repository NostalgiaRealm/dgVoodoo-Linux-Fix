/*
 * FUN_1000842e at 1000842e
 * undefined __fastcall FUN_1000842e(int * param_1)
 * Address ranges: 1000842e-10008479
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000842e(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_144 [236];
  undefined4 local_58 [20];
  int *local_8;
  
  iVar4 = param_1[0x6c];
  local_8 = param_1;
  puVar1 = FUN_1000797e(local_58);
  puVar5 = (undefined4 *)(iVar4 + 0x35d0);
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar2 = FUN_100079c8(local_144,iVar4 + 0x35d0);
  for (iVar4 = 0x3b; local_8 = local_8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *local_8 = *piVar2;
    piVar2 = piVar2 + 1;
  }
  return;
}

