/*
 * FUN_10052ca0 at 10052ca0
 * undefined FUN_10052ca0(void)
 * Address ranges: 10052ca0-10052e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10052ca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  
  iVar3 = FUN_1008d950(param_2,&DAT_100a87b0,0x10);
  if (iVar3 == 0) {
    piVar6 = (int *)(param_1 + 0x18);
    puVar5 = (uint *)(param_1 + 0x20);
    puVar4 = (uint *)(param_1 + 0x1c);
  }
  else {
    iVar3 = FUN_1008d950(param_2,&DAT_100a87c0,0x10);
    if (iVar3 == 0) {
      piVar6 = (int *)(param_1 + 0x24);
      puVar5 = (uint *)(param_1 + 0x2c);
      puVar4 = (uint *)(param_1 + 0x28);
    }
    else {
      iVar3 = FUN_1008d950(param_2,&DAT_100a87d0,0x10);
      if (iVar3 == 0) {
        piVar6 = (int *)(param_1 + 0x30);
        puVar5 = (uint *)(param_1 + 0x38);
        puVar4 = (uint *)(param_1 + 0x34);
      }
      else {
        iVar3 = FUN_1008d950(param_2,&DAT_100a87e0,0x10);
        if (iVar3 != 0) {
          return 0;
        }
        piVar6 = (int *)(param_1 + 0x3c);
        puVar5 = (uint *)(param_1 + 0x44);
        puVar4 = (uint *)(param_1 + 0x40);
      }
    }
  }
  uVar1 = *puVar5;
  if (*puVar4 == uVar1) {
    uVar2 = uVar1 << 1;
    if (uVar1 == 0) {
      uVar2 = 0x10;
    }
    iVar3 = uVar2 * 4;
    if (uVar2 >> 0x1e != 0) {
      iVar3 = -1;
    }
    iVar3 = FUN_1008d240(iVar3);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_1008d9a0(iVar3,*piVar6,*puVar5 << 2);
    FUN_1008d260(*piVar6);
    *piVar6 = iVar3;
    *puVar5 = uVar2;
  }
  *(undefined4 *)(*piVar6 + *puVar4 * 4) = param_3;
  *puVar4 = *puVar4 + 1;
  return 1;
}

