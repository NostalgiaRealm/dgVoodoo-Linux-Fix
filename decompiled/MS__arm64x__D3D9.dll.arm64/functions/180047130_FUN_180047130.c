/*
 * FUN_180047130 at 180047130
 * undefined FUN_180047130(void)
 * Address ranges: 180047130-180047593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047130(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
                  undefined4 param_6,uint param_7,uint param_8,char param_9,byte param_10,
                  char param_11)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  undefined4 local_68;
  longlong local_60;
  undefined4 local_58;
  
  uVar12 = (ulonglong)param_7;
  FUN_1800417c0();
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  lVar6 = *(longlong *)(lVar8 + 0xb48) + 1;
  *(longlong *)(lVar8 + 0xb48) = lVar6;
  *(longlong *)(param_1 + 0xffd8) = lVar6;
  if ((param_2 == 6) && (*(char *)(*(longlong *)(param_1 + 0xf6e8) + 0x1b) == '\0')) {
    if (2 < param_8) {
      param_8 = param_8 - 2;
      if (param_8 != 0) {
        local_80 = param_1 + 0x10000;
        local_90 = param_1 + 0x10000;
        local_9c = (uint)param_10;
        uVar10 = uVar12;
        local_98 = param_6;
        local_88 = param_4;
        local_78 = param_1 + 0xf000;
        do {
          iVar7 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
          if (0x1000U - iVar7 < 0x10) {
            FUN_1800435d0(param_1,0,1,0);
            iVar7 = 0;
          }
          uVar5 = (0x1000U - iVar7) / 3;
          if (param_8 < (0x1000U - iVar7) / 3) {
            uVar5 = param_8;
          }
          if (local_88 == 0) {
            FUN_180041880(param_1,4,param_3);
          }
          else {
            FUN_1800460e0(param_1,4,local_88 + -0x30,*(undefined8 *)(param_1 + 0xff28),
                          *(undefined8 *)(param_1 + 0xf710),*(undefined4 *)(param_1 + 0x106c),
                          *(undefined4 *)(param_1 + 0x1028),0,uVar5 * 3,0,0);
          }
          *(byte *)(local_78 + 0x68f) =
               (*(uint *)(param_3 + 0x10) & (*(uint *)(local_80 + 0x180) ^ 0xffffffff)) != 0 |
               *(byte *)(local_78 + 0x68f);
          *(undefined4 *)(local_80 + 0x180) = *(undefined4 *)(param_3 + 0x10);
          *(undefined1 *)(local_90 + 0x184) = 1;
          uVar4 = 0;
          iVar7 = (int)uVar10;
          if (uVar5 != 0) {
            do {
              uVar2 = uVar4 + iVar7 + 1;
              if (param_9 == '\0') {
                uVar2 = (uint)*(ushort *)(param_5 + (ulonglong)uVar2 * 2);
              }
              else {
                uVar2 = *(uint *)(param_5 + (ulonglong)uVar2 * 4);
              }
              uVar3 = uVar4 + iVar7 + 2;
              if (param_9 == '\0') {
                uVar9 = (uint)*(ushort *)(param_5 + uVar12 * 2);
                uVar3 = (uint)*(ushort *)(param_5 + (ulonglong)uVar3 * 2);
              }
              else {
                uVar9 = *(uint *)(param_5 + uVar12 * 4);
                uVar3 = *(uint *)(param_5 + (ulonglong)uVar3 * 4);
              }
              uVar4 = uVar4 + 1;
              **(uint **)(param_1 + 0x88) = uVar2;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 4) = uVar3;
              *(uint *)(*(longlong *)(param_1 + 0x88) + 8) = uVar9;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar4 < uVar5);
          }
          param_8 = param_8 - uVar5;
          uVar10 = (ulonglong)(iVar7 + uVar5);
          *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + uVar5 * 3;
          if (param_8 != 0) {
            local_a0 = *(uint *)(param_3 + 0x10);
            uVar5 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
            uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
            uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
            uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
            lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
            uVar5 = (uint)lVar6;
            if ((1 - (uVar5 >> 5) & 0xff) != 0) {
              *(byte *)((longlong)&local_a0 + (longlong)((int)uVar5 >> 3)) =
                   *(byte *)((longlong)&local_a0 + (longlong)((int)uVar5 >> 3)) &
                   ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
              while( true ) {
                lVar6 = *(longlong *)(param_1 + 0xff38 + lVar6 * 8);
                if (lVar6 != 0) {
                  FUN_180001330(lVar6 + 0x38);
                }
                uVar5 = (local_a0 & 0xaaaaaaaa) >> 1 | (local_a0 & 0x55555555) << 1;
                uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
                uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
                uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
                lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
                uVar5 = (uint)lVar6;
                if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
                *(byte *)((longlong)&local_a0 + (longlong)((int)uVar5 >> 3)) =
                     *(byte *)((longlong)&local_a0 + (longlong)((int)uVar5 >> 3)) &
                     ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
              }
            }
          }
          *(undefined4 *)(param_1 + 0x98) = local_98;
        } while (param_8 != 0);
      }
      FUN_1800435d0(param_1,0,0,0);
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  else if (*(longlong *)(param_1 + 0xff30) != 0) {
    if (param_4 == 0) {
      FUN_180041880(param_1,param_2,param_3);
      iVar7 = 1;
    }
    else {
      FUN_1800460e0(param_1,param_2,param_4 + -0x30,*(undefined8 *)(param_1 + 0xff28),
                    *(longlong *)(param_1 + 0xff30),*(undefined4 *)(param_1 + 0x106c),
                    *(undefined4 *)(param_1 + 0x1028),0,0,0,*(undefined1 *)(param_4 + 0x1c));
      iVar7 = *(int *)(param_4 + 0x38);
      if (iVar7 == 0) {
        iVar7 = 1;
      }
    }
    *(byte *)(param_1 + 0xf68f) =
         (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x10180) ^ 0xffffffff)) != 0 |
         *(byte *)(param_1 + 0xf68f);
    *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
    *(undefined1 *)(param_1 + 0x10184) = 1;
    cVar1 = FUN_18003fd10(param_1);
    if (cVar1 != '\0' && param_7 != 0xffffffff) {
      FUN_1800e60b0(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),param_8,iVar7,param_7,
                    param_6,0);
    }
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    iVar7 = *(int *)(lVar6 + 0x684) + -1;
    *(int *)(lVar6 + 0x684) = iVar7;
    if ((iVar7 == 0) && (*(int *)(lVar6 + 0x680) <= *(int *)(lVar6 + 0x678))) {
      FUN_1800e4308(lVar6 + 8,0);
    }
  }
  if (param_11 != '\0') {
    uVar11 = *(undefined8 *)(param_1 + 0xffd8);
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    FUN_1800e3df0(lVar6);
    FUN_1800e3e90(lVar6);
    uVar5 = *(uint *)(lVar6 + 0xb50);
    local_60 = (**(code **)(**(longlong **)(*(longlong *)(lVar6 + 0xb40) + 0x10) + 0x58))();
    uVar12 = (ulonglong)uVar5 * 8;
    local_58 = (undefined4)uVar11;
    local_70 = local_60 + (uVar12 | 4);
    local_68 = (undefined4)((ulonglong)uVar11 >> 0x20);
    local_60 = local_60 + uVar12;
    local_90 = 0x200000002;
    (**(code **)(**(longlong **)(lVar6 + 0x688) + 0x210))
              (*(longlong **)(lVar6 + 0x688),2,&local_70,&local_90);
  }
  return;
}

