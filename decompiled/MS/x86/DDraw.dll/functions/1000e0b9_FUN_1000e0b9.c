/*
 * FUN_1000e0b9 at 1000e0b9
 * undefined4 __fastcall FUN_1000e0b9(void * param_1)
 * Address ranges: 1000e0b9-1000e2a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1000e0b9(void *param_1)

{
  uint *puVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_30;
  int local_2c;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)((int)param_1 + 0x134) == 0) {
    FUN_10021cea(param_1,&local_30);
    if (*(char *)((int)param_1 + 0x150) != '\0') {
      bVar9 = *(int *)((int)param_1 + 0x1c) != 0x15;
      iVar4 = 0x54;
      if (bVar9) {
        iVar4 = 0x44;
      }
      local_2c = *(int *)(*(int *)((int)param_1 + 4) + iVar4);
      iVar4 = 0x4c;
      if (bVar9) {
        iVar4 = 0x3c;
      }
      local_30 = *(undefined4 *)(iVar4 + *(int *)((int)param_1 + 4));
    }
    uVar5 = *(uint *)((int)param_1 + 0x28);
    if (uVar5 == 0) {
      uVar5 = *(uint *)((int)param_1 + 0x20);
    }
    FUN_1000ac23(*(undefined4 *)((int)param_1 + 0xdc),*(undefined4 *)((int)param_1 + 0xe0),uVar5,
                 *(uint *)((int)param_1 + 0x24),1,local_30,local_2c,0,0,0,8,0,
                 -(uint)(*(int *)((int)param_1 + 0x24) != 1) & 4,0,
                 *(int *)((int)param_1 + 0x24) != 1,'\0');
    *(undefined1 *)((int)param_1 + 0xdb) = 0;
    *(undefined4 *)((int)param_1 + 0xcc) = 0;
    *(undefined4 *)((int)param_1 + 0xd0) = 0;
    *(undefined4 *)((int)param_1 + 0xd4) = 0;
  }
  if (*(int *)((int)param_1 + 0x134) == 0) {
    return 0;
  }
  if (*(char *)((int)param_1 + 0xdb) != '\0') goto LAB_1000e297;
  uVar5 = *(uint *)((int)param_1 + 0x24);
  local_18 = uVar5 & 0x1f;
  local_14 = 0;
  local_c = 0;
  local_1c = 0xffffffff;
  local_10 = uVar5;
  if (uVar5 == 0) {
LAB_1000e249:
    piVar2 = *(int **)(*(int *)((int)param_1 + 0x44) + 4);
    (**(code **)(*piVar2 + 0xbc))
              (piVar2,*(undefined4 *)((int)param_1 + 0x134),*(undefined4 *)((int)param_1 + 0x54));
    if (uVar5 != 0) {
      uVar8 = 0;
      do {
        uVar7 = uVar8 + 0x20;
        uVar6 = 0xffffffff >> (0x20U - (char)local_18 & 0x1f);
        if (uVar7 <= uVar5) {
          uVar6 = local_1c;
        }
        puVar1 = (uint *)((int)param_1 + (uVar8 >> 5) * 4 + 0xcc);
        *puVar1 = *puVar1 | uVar6;
        uVar8 = uVar7;
      } while (uVar7 < uVar5);
    }
  }
  else {
    local_8 = 0xffffffff >> (0x20U - (char)local_18 & 0x1f);
    do {
      if (local_c != 0) goto LAB_1000e1f6;
      uVar8 = local_14 + 0x20;
      local_c = local_8;
      if (uVar8 <= uVar5) {
        local_c = 0xffffffff;
      }
      local_c = *(uint *)((int)param_1 + (local_14 >> 5) * 4 + 0xcc) & local_c;
      local_14 = uVar8;
    } while (uVar8 < uVar5);
    if (local_c == 0) goto LAB_1000e249;
LAB_1000e1f6:
    uVar8 = 0;
    do {
      local_18 = uVar8 & 0x1f;
      if ((*(byte *)((int)param_1 + ((int)local_18 >> 3) + (uVar8 >> 5) * 4 + 0xcc) >> (uVar8 & 7) &
          1) == 0) {
        piVar2 = *(int **)(*(int *)((int)param_1 + 0x44) + 4);
        (**(code **)(*piVar2 + 0xb8))
                  (piVar2,*(undefined4 *)((int)param_1 + 0x134),uVar8,0,0,0,
                   *(undefined4 *)((int)param_1 + 0x54),uVar8,0);
        pbVar3 = (byte *)((int)param_1 + ((int)local_18 >> 3) + (uVar8 >> 5) * 4 + 0xcc);
        *pbVar3 = *pbVar3 | '\x01' << (local_18 & 7);
        uVar5 = local_10;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  *(undefined1 *)((int)param_1 + 0xdb) = 1;
LAB_1000e297:
  return *(undefined4 *)((int)param_1 + 0x13c);
}

