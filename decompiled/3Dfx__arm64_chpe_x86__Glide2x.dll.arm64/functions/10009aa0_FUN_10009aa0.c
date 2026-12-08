/*
 * FUN_10009aa0 at 10009aa0
 * undefined FUN_10009aa0(void)
 * Address ranges: 10009aa0-10009b67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10009aa0(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (uint *)(param_1 + 2);
  puVar2 = (uint *)(param_1 + 1);
  uVar3 = *puVar1;
  if (*puVar2 == uVar3) {
    uVar4 = uVar3 << 1;
    if (uVar3 == 0) {
      uVar4 = 0x10;
    }
    iVar5 = uVar4 * 4;
    if (uVar4 >> 0x1e != 0) {
      iVar5 = -1;
    }
    iVar5 = FUN_1007a130(iVar5);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_1007a870(iVar5,*param_1,*puVar1 << 2);
    FUN_1007a150(*param_1);
    *param_1 = iVar5;
    *puVar1 = uVar4;
  }
  *(undefined4 *)(*param_1 + *puVar2 * 4) = *param_2;
  *puVar2 = *puVar2 + 1;
  return 1;
}

