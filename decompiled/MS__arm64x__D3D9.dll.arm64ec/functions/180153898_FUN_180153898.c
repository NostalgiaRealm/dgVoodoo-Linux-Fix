/*
 * FUN_180153898 at 180153898
 * undefined FUN_180153898(void)
 * Address ranges: 180153898-180153d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180153898(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
                  undefined4 param_6,uint param_7,uint param_8,char param_9,byte param_10,
                  char param_11)

{
  ulonglong uVar1;
  undefined *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint local_a0;
  undefined4 local_9c;
  uint local_98;
  uint local_94;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  longlong local_50;
  undefined4 local_48;
  
  local_80 = param_1 + 0xf000;
  lVar12 = param_1 + 0x8000;
  local_9c = param_6;
  local_90 = param_5;
  FUN_18014d9d0();
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  lVar7 = *(longlong *)(lVar9 + 0xb48) + 1;
  *(longlong *)(lVar9 + 0xb48) = lVar7;
  *(longlong *)(param_1 + 0xffd8) = lVar7;
  if ((param_2 == 6) && (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) {
    if (2 < param_8) {
      param_8 = param_8 - 2;
      if (param_8 != 0) {
        local_70 = param_1 + 0x10000;
        local_68 = param_1 + 0x10000;
        local_98 = (uint)param_10;
        local_94 = param_7;
        local_88 = lVar12;
        local_78 = param_4;
        do {
          iVar8 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
          if (0x1000U - iVar8 < 0x10) {
            FUN_18014fa00(param_1,0,1,0);
            iVar8 = 0;
          }
          uVar6 = (0x1000U - iVar8) / 3;
          if (param_8 < (0x1000U - iVar8) / 3) {
            uVar6 = param_8;
          }
          if (local_78 == 0) {
            FUN_18014dae0(param_1,4,param_3);
          }
          else {
            FUN_180152830(param_1,4,local_78 + -0x30,*(undefined8 *)(local_88 + 0x7f28),
                          *(undefined8 *)(local_88 + 0x7710),*(undefined4 *)(param_1 + 0x106c),
                          *(undefined4 *)(param_1 + 0x1028),0,uVar6 * 3,0,0);
          }
          *(byte *)(local_80 + 0x68f) =
               (*(uint *)(param_3 + 0x10) & (*(uint *)(local_70 + 0x180) ^ 0xffffffff)) != 0 |
               *(byte *)(local_80 + 0x68f);
          *(undefined4 *)(local_70 + 0x180) = *(undefined4 *)(param_3 + 0x10);
          *(undefined1 *)(local_68 + 0x184) = 1;
          uVar5 = 0;
          if (uVar6 != 0) {
            do {
              uVar11 = uVar5 + param_7 + 1;
              if (param_9 == '\0') {
                uVar11 = (uint)*(ushort *)(local_90 + (ulonglong)uVar11 * 2);
              }
              else {
                uVar11 = *(uint *)(local_90 + (ulonglong)uVar11 * 4);
              }
              uVar10 = uVar5 + param_7 + 2;
              if (param_9 == '\0') {
                uVar4 = (uint)*(ushort *)(local_90 + (ulonglong)local_94 * 2);
                uVar10 = (uint)*(ushort *)(local_90 + (ulonglong)uVar10 * 2);
              }
              else {
                uVar4 = *(uint *)(local_90 + (ulonglong)local_94 * 4);
                uVar10 = *(uint *)(local_90 + (ulonglong)uVar10 * 4);
              }
              uVar5 = uVar5 + 1;
              **(uint **)(param_1 + 0x88) = uVar11;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 4) = uVar10;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 8) = uVar4;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar5 < uVar6);
          }
          param_8 = param_8 - uVar6;
          param_7 = param_7 + uVar6;
          *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + uVar6 * 3;
          if (param_8 != 0) {
            local_a0 = *(uint *)(param_3 + 0x10);
            uVar6 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
            uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
            uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
            uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
            lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
            uVar6 = (uint)lVar7;
            if ((1 - (uVar6 >> 5) & 0xff) != 0) {
              *(byte *)((longlong)&local_a0 + (longlong)((int)uVar6 >> 3)) =
                   *(byte *)((longlong)&local_a0 + (longlong)((int)uVar6 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
              while( true ) {
                lVar7 = *(longlong *)(param_1 + 0xff38 + lVar7 * 8);
                if (lVar7 != 0) {
                  FUN_1801012e0(lVar7 + 0x38);
                }
                uVar6 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
                uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
                uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
                uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
                lVar7 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
                uVar6 = (uint)lVar7;
                if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)&local_a0 + (longlong)((int)uVar6 >> 3)) =
                     *(byte *)((longlong)&local_a0 + (longlong)((int)uVar6 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
              }
            }
          }
          *(undefined4 *)(param_1 + 0x98) = local_9c;
          lVar12 = local_88;
        } while (param_8 != 0);
      }
      FUN_18014fa00(param_1,0,0,0);
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  else if (*(longlong *)(param_1 + 0xff30) != 0) {
    if (param_4 == 0) {
      FUN_18014dae0(param_1,param_2,param_3);
      iVar8 = 1;
    }
    else {
      FUN_180152830(param_1,param_2,param_4 + -0x30,*(undefined8 *)(param_1 + 0xff28),
                    *(longlong *)(param_1 + 0xff30),*(undefined4 *)(param_1 + 0x106c),
                    *(undefined4 *)(param_1 + 0x1028),0,0,0,*(undefined1 *)(param_4 + 0x1c));
      iVar8 = *(int *)(param_4 + 0x38);
      if (iVar8 == 0) {
        iVar8 = 1;
      }
    }
    *(byte *)(local_80 + 0x68f) =
         (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x10180) ^ 0xffffffff)) != 0 |
         *(byte *)(local_80 + 0x68f);
    *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
    *(undefined1 *)(param_1 + 0x10184) = 1;
    cVar3 = FUN_18014bdd0(param_1);
    if (cVar3 != '\0' && param_7 != 0xffffffff) {
      FUN_180202290(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),param_8,iVar8,param_7,
                    local_9c,0);
    }
    lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    iVar8 = *(int *)(lVar7 + 0x684) + -1;
    *(int *)(lVar7 + 0x684) = iVar8;
    if ((iVar8 == 0) && (*(int *)(lVar7 + 0x680) <= *(int *)(lVar7 + 0x678))) {
      FUN_1801ffee8(lVar7 + 8,0);
    }
  }
  if (param_11 != '\0') {
    uVar13 = *(undefined8 *)(lVar12 + 0x7fd8);
    lVar7 = *(longlong *)(*(longlong *)(lVar12 + 0x76e0) + 0x1548);
    FUN_1801ff8c0(lVar7);
    FUN_1801ff978(lVar7);
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    uVar6 = *(uint *)(lVar7 + 0xb50);
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    local_50 = (*extraout_x11)();
    uVar1 = (ulonglong)uVar6 * 8;
    local_48 = (undefined4)uVar13;
    local_60 = local_50 + (uVar1 | 4);
    local_58 = (undefined4)((ulonglong)uVar13 >> 0x20);
    local_50 = local_50 + uVar1;
    local_90 = 0x200000002;
    uVar13 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_00)(uVar13,2,&local_60,&local_90);
  }
  return;
}

