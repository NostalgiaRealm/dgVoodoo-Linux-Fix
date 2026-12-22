/*
 * FUN_10009c90 at 10009c90
 * undefined FUN_10009c90(void)
 * Address ranges: 10009c90-1000a063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10009c90(int param_1,int param_2,undefined1 *param_3,uint param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint local_c0;
  uint uStack_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint *local_a4;
  uint *local_a0;
  int local_9c;
  int iStack_98;
  int local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  uVar12 = 0x8876086c;
  if ((param_2 != 0) && (param_5 != 0)) {
    if (param_3 == (undefined1 *)0x0) {
      if (param_4 != 0) {
        return 0x8876086c;
      }
    }
    else if (param_4 == 0) {
      return 0x8876086c;
    }
    (*(code *)PTR_FUN_10154270)(auStack_70,0,0,*(uint *)(param_2 + 0x40),*(uint *)(param_2 + 0x44));
    (*(code *)PTR_FUN_10154270)
              (auStack_60,0,0,*(undefined4 *)(param_5 + 0x40),*(undefined4 *)(param_5 + 0x44));
    (*(code *)PTR_FUN_10154274)(&local_90);
    if (param_4 == 0) {
      param_4 = 1;
      param_3 = auStack_70;
    }
    if ((*(int *)(param_2 + 0x18) == param_1) && (*(int *)(param_5 + 0x18) == param_1)) {
      iVar9 = *(int *)(param_2 + 0x28);
      if ((iVar9 == *(int *)(param_5 + 0x28)) && (uVar10 = FUN_100034b0(iVar9), (uVar10 & 1) == 0))
      {
        iVar9 = *(int *)(param_2 + 0x28);
        local_b0 = (uint)((((((iVar9 == 0x59565955 || iVar9 == 0x32595559) || iVar9 == 0x31545844)
                            || iVar9 == 0x32545844) || iVar9 == 0x33545844) || iVar9 == 0x34545844)
                         || iVar9 == 0x35545844);
        local_ac = FUN_10003330(iVar9);
        if (param_4 != 0) {
          uVar2 = local_ac - 1;
          uVar11 = 0;
          local_a8 = uVar2;
          local_a4 = (uint *)(param_2 + 0x40);
          local_a0 = (uint *)(param_2 + 0x44);
          iVar9 = FUN_100033c0(iVar9);
          uVar7 = local_ac;
          uVar6 = local_b0;
          uVar3 = iVar9 - 1;
          bVar4 = true;
          local_9c = param_1;
          iStack_98 = param_2;
          local_94 = param_5;
          do {
            if (!bVar4) {
              return 0x8876086c;
            }
            (*(code *)PTR_FUN_1015420c)(&local_c0,param_3 + uVar11 * 0x10,auStack_70);
            iVar9 = (*(code *)PTR_FUN_101541a8)(&local_c0,param_3 + uVar11 * 0x10);
            if (iVar9 == 0) {
              bVar4 = false;
            }
            if ((uVar6 != 0) &&
               (((((uVar2 & local_c0) != 0 || ((uVar3 & uStack_bc) != 0)) ||
                 (((uVar2 & local_b8) != 0 && (uVar7 <= *local_a4)))) ||
                (((uVar3 & local_b4) != 0 && (uVar7 <= *local_a0)))))) {
              bVar4 = false;
            }
            if (param_6 != 0) {
              puVar1 = (uint *)(param_6 + uVar11 * 8);
              (*(code *)PTR_FUN_10154238)(&local_c0,*puVar1 - local_c0,puVar1[1] - uStack_bc);
              if (uVar6 != 0) {
                if (((*puVar1 & uVar2) != 0) || (bVar5 = 1, (puVar1[1] & uVar3) != 0)) {
                  bVar5 = 0;
                }
                bVar4 = (bool)(bVar5 & bVar4);
              }
            }
            (*(code *)PTR_FUN_1015429c)(&local_90,&local_90,&local_c0);
            (*(code *)PTR_FUN_1015420c)(auStack_50,&local_c0,auStack_60);
            iVar9 = (*(code *)PTR_FUN_101541a8)(&local_c0,auStack_50);
            uVar11 = uVar11 + 1;
            if (iVar9 == 0) {
              bVar4 = false;
            }
          } while (uVar11 < param_4);
          param_1 = local_9c;
          param_2 = iStack_98;
          param_5 = local_94;
          if (!bVar4) {
            return 0x8876086c;
          }
        }
        if ((*(int *)(param_2 + 0x34) == 0) && (*(int *)(param_5 + 0x34) != 0)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((*(char *)(param_1 + 0x58bd) == '\0') || (uVar12 = 0x88760868, !bVar4)) {
          cVar8 = FUN_1000a560(param_1,param_2,param_5,param_4,param_3,param_6);
          uVar12 = 0x80004005;
          if ((cVar8 != '\0') && (uVar12 = 0, *(int *)(param_5 + 0x1c) != 0)) {
            local_80 = local_90;
            uStack_7c = uStack_8c;
            local_78 = local_88;
            uStack_74 = uStack_84;
            iVar9 = *(int *)(*(int *)(param_5 + 0x1c) + 0x3c) + *(int *)(param_5 + 0x4c) * 0x10;
            (*(code *)PTR_FUN_1015429c)(iVar9,iVar9,&local_80);
          }
        }
      }
    }
  }
  return uVar12;
}

