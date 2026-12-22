/*
 * FUN_100b27d0 at 100b27d0
 * undefined FUN_100b27d0(void)
 * Address ranges: 100b27d0-100b2967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b27d0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if ((*(int *)(param_1 + 0x148) == 0) || (*(int *)(param_1 + 0x184) == 0)) {
    FUN_100b0bc8(param_1);
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    piVar2 = (int *)(param_1 + 0x5c);
    uVar4 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
    iVar3 = param_1 + (uVar4 >> 5) * 4 + 0x1cc;
    pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar3);
    *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    iVar5 = (*(code *)PTR_FUN_10154214)(*piVar2 + uVar4 * 0x20 + 0x10);
    if (iVar5 == 0) {
      FUN_100b17c8(param_1,param_2,param_3);
      iVar3 = *(int *)(param_1 + 0x18c) + uVar4 * 0x20 + 0x10;
      (*(code *)PTR_FUN_1015429c)(iVar3,iVar3,*piVar2 + uVar4 * 0x20 + 0x10);
      (*(code *)PTR_FUN_10154274)(*piVar2 + uVar4 * 0x20 + 0x10);
    }
    else {
      iVar5 = (*(code *)PTR_FUN_10154214)(*(int *)(param_1 + 0x150) + uVar4 * 0x20 + 0x10);
      if ((iVar5 == 0) && ((*(byte *)((uVar4 >> 3 & 3) + iVar3) >> (ulonglong)(uVar4 & 7) & 1) != 0)
         ) {
        iVar3 = *(int *)(param_1 + 0x150) + uVar4 * 0x20;
        FUN_100b1400((float)*(int *)(iVar3 + 0x10),(float)*(int *)(iVar3 + 0x14),
                     (float)*(int *)(iVar3 + 0x18),(float)*(int *)(iVar3 + 0x1c),param_1,param_2,
                     param_3,0);
      }
    }
  }
  return;
}

