/*
 * FUN_1000cf30 at 1000cf30
 * undefined FUN_1000cf30(void)
 * Address ranges: 1000cf30-1000d097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000cf30(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  
  iVar3 = FUN_10084670(param_2,&DAT_1009e620,0x10);
  if (iVar3 == 0) {
    piVar6 = (int *)(param_1 + 0x18);
    puVar5 = (uint *)(param_1 + 0x20);
    puVar4 = (uint *)(param_1 + 0x1c);
  }
  else {
    iVar3 = FUN_10084670(param_2,&DAT_1009e630,0x10);
    if (iVar3 == 0) {
      piVar6 = (int *)(param_1 + 0x24);
      puVar5 = (uint *)(param_1 + 0x2c);
      puVar4 = (uint *)(param_1 + 0x28);
    }
    else {
      iVar3 = FUN_10084670(param_2,&DAT_1009e640,0x10);
      if (iVar3 == 0) {
        piVar6 = (int *)(param_1 + 0x30);
        puVar5 = (uint *)(param_1 + 0x38);
        puVar4 = (uint *)(param_1 + 0x34);
      }
      else {
        iVar3 = FUN_10084670(param_2,&DAT_1009e650,0x10);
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
    iVar3 = FUN_10083f60(iVar3);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_100846c0(iVar3,*piVar6,*puVar5 << 2);
    FUN_10083f80(*piVar6);
    *piVar6 = iVar3;
    *puVar5 = uVar2;
  }
  *(undefined4 *)(*piVar6 + *puVar4 * 4) = param_3;
  *puVar4 = *puVar4 + 1;
  return 1;
}

