/*
 * FUN_100cdab0 at 100cdab0
 * undefined FUN_100cdab0(void)
 * Address ranges: 100cdab0-100cdc87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cdab0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_68;
  uint local_64;
  int local_60;
  int local_58;
  undefined4 uStack_54;
  uint local_50;
  uint uStack_4c;
  ulonglong uStack_48;
  
  if ((*(int *)(param_1 + 100) != -1) && (piVar1 = (int *)(param_1 + 0x70), *piVar1 == -1)) {
    uVar8 = *(uint *)(param_1 + 0x7c);
    if (((0x18 < uVar8) || (iVar4 = 0, (0x1000800U >> (ulonglong)(uVar8 & 0x1f) & 1) == 0)) &&
       (iVar4 = 0, uVar8 == 0x1c)) {
      iVar4 = 0x1d;
    }
    if (iVar4 == 0) {
      *piVar1 = *(int *)(param_1 + 100);
    }
    else {
      uVar8 = *(uint *)(param_1 + 0x24);
      uVar2 = *(uint *)(param_1 + 0x2c);
      iVar3 = FUN_101301d0(*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x161c),uVar2 * uVar8);
      *piVar1 = iVar3;
      if (iVar3 != -1 && (iVar3 != -1 && uVar8 != 0)) {
        iVar3 = *(int *)(param_1 + 0x58);
        uVar5 = 7;
        if (iVar3 == 0) {
          uVar5 = 5;
        }
        uVar7 = 0;
        local_64 = uVar8;
        local_60 = param_2;
        do {
          uVar8 = 0;
          if (uVar2 != 0) {
            do {
              if (iVar3 == 0) {
                _local_50 = CONCAT44(uVar7,uVar8);
              }
              else {
                _local_50 = CONCAT44(1,uVar7);
              }
              uStack_48 = (ulonglong)(iVar3 == 0);
              local_58 = iVar4;
              uStack_54 = uVar5;
              FUN_10130d40(*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x161c),&uStack_68,*piVar1,
                           uVar8 + uVar7 * uVar2);
              iVar6 = 0x58;
              if (iVar3 == 0) {
                iVar6 = 0x54;
              }
              FUN_10131040(*(int *)(param_1 + 0x48) + 0x520,*(undefined4 *)(param_1 + 0x4c),
                           *(undefined4 *)(param_1 + iVar6),&local_58,uStack_68);
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar2);
          }
          uVar7 = uVar7 + 1;
          param_2 = local_60;
        } while (uVar7 < local_64);
      }
    }
  }
  return *(int *)(param_1 + 0x70) + param_2;
}

