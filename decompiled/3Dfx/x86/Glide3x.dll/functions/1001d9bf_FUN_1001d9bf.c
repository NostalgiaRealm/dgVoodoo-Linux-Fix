/*
 * FUN_1001d9bf at 1001d9bf
 * undefined __stdcall FUN_1001d9bf(int param_1, uint param_2, uint param_3, int param_4, int param_5, byte param_6)
 * Address ranges: 1001d9bf-1001dbd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001d9bf(int param_1,uint param_2,uint param_3,int param_4,int param_5,byte param_6)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  char local_5;
  
  uVar6 = *(uint *)(param_1 + 0x20);
  puVar2 = FUN_10014b42(param_2,param_3,local_3c,uVar6,*(uint *)(param_1 + 0x24),param_5,param_6);
  iVar8 = local_c;
  local_2c = *puVar2;
  uVar9 = puVar2[1];
  local_24 = puVar2[2];
  local_20 = puVar2[3];
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + (local_20 - uVar9 >> 4);
  local_5 = *(char *)(param_1 + 0x49);
  local_44 = *(int *)(param_1 + 0x24);
  local_54 = 0;
  local_10 = (uint)param_6 * 2 + 2;
  local_50 = 0;
  iVar3 = local_10 * param_5;
  local_4c = 0;
  local_40 = 1;
  local_48 = uVar6;
  local_28 = uVar9;
  if ((param_2 < param_3) && (local_44 = (local_24 != 0) + local_20, local_50 = uVar9, param_4 != 0)
     ) {
    uVar11 = *(undefined4 *)(param_1 + 0xfc + (uint)param_6 * 4);
    piVar1 = *(int **)(*(int *)(*(int *)(local_c + 0x138) + 0x3308) + 4);
    iVar4 = (**(code **)(*piVar1 + 0x38))(piVar1,uVar11,0,3,0,&local_1c);
    if (-1 < iVar4) {
      puVar7 = (undefined4 *)(local_18 * uVar9 + local_1c);
      if (local_2c != 0) {
        FUN_100537e0((undefined4 *)(local_10 * local_2c + (int)puVar7),
                     (undefined4 *)(param_4 + param_2),
                     (*(int *)(param_1 + 0x20) - local_2c) * local_10);
        puVar7 = (undefined4 *)((int)puVar7 + local_18);
        uVar9 = uVar9 + 1;
      }
      puVar5 = (undefined4 *)(uVar9 * iVar3 + param_4);
      for (; uVar9 <= local_20; uVar9 = uVar9 + 1) {
        uVar6 = local_24;
        if (uVar9 != local_20) {
          uVar6 = *(uint *)(param_1 + 0x20);
        }
        FUN_100537e0(puVar7,puVar5,local_10 * uVar6);
        puVar5 = (undefined4 *)((int)puVar5 + iVar3);
        puVar7 = (undefined4 *)((int)puVar7 + local_18);
      }
      piVar1 = *(int **)(*(int *)(*(int *)(local_c + 0x138) + 0x3308) + 4);
      (**(code **)(*piVar1 + 0x3c))(piVar1,uVar11,0);
      iVar8 = local_c;
    }
  }
  if (((local_50 == 0) && (local_44 == *(int *)(*(int *)(iVar8 + 0x138) + 0x9c))) &&
     (local_5 == '\0')) {
    piVar1 = *(int **)(*(int *)(*(int *)(iVar8 + 0x138) + 0x3308) + 4);
    if (param_6 == 0) {
      uVar11 = *(undefined4 *)(param_1 + 0xfc);
      uVar10 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 0x100);
      uVar10 = *(undefined4 *)(param_1 + 0xdc);
    }
    (**(code **)(*piVar1 + 0xbc))(piVar1,uVar10,uVar11);
  }
  else {
    piVar1 = *(int **)(*(int *)(*(int *)(iVar8 + 0x138) + 0x3308) + 4);
    if (param_6 == 0) {
      uVar11 = *(undefined4 *)(param_1 + 0xfc);
      uVar10 = *(undefined4 *)(param_1 + 0xc4);
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 0x100);
      uVar10 = *(undefined4 *)(param_1 + 0xdc);
    }
    (**(code **)(*piVar1 + 0xb8))(piVar1,uVar10,0,0,local_50,0,uVar11,0,&local_54);
  }
  return;
}

