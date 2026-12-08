/*
 * FUN_10046d30 at 10046d30
 * undefined FUN_10046d30(void)
 * Address ranges: 10046d30-10046e8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10046d30(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_40 [4];
  
  iVar6 = FUN_1007e540(param_2,&DAT_10098470,0x10);
  if (iVar6 == 0) {
    piVar7 = (int *)(param_1 + 0x18);
  }
  else {
    iVar6 = FUN_1007e540(param_2,&DAT_10098480,0x10);
    if (iVar6 == 0) {
      piVar7 = (int *)(param_1 + 0x24);
    }
    else {
      iVar6 = FUN_1007e540(param_2,&DAT_10098490,0x10);
      if (iVar6 != 0) {
        iVar6 = FUN_1007e540(param_2,&DAT_100984a0,0x10);
        if (iVar6 == 0) {
          local_40[0] = param_3;
          uVar5 = FUN_10047490(param_1 + 0x3c,local_40);
          return uVar5;
        }
        return 0;
      }
      piVar7 = (int *)(param_1 + 0x30);
    }
  }
  puVar1 = (uint *)(piVar7 + 2);
  puVar2 = (uint *)(piVar7 + 1);
  uVar3 = *puVar1;
  if (*puVar2 == uVar3) {
    uVar4 = uVar3 << 1;
    if (uVar3 == 0) {
      uVar4 = 0x10;
    }
    iVar6 = uVar4 * 4;
    if (uVar4 >> 0x1e != 0) {
      iVar6 = -1;
    }
    iVar6 = FUN_1007de50(iVar6);
    if (iVar6 == 0) {
      return 0;
    }
    FUN_1007e590(iVar6,*piVar7,*puVar1 << 2);
    FUN_1007de70(*piVar7);
    *piVar7 = iVar6;
    *puVar1 = uVar4;
  }
  *(undefined4 *)(*piVar7 + *puVar2 * 4) = param_3;
  *puVar2 = *puVar2 + 1;
  return 1;
}

