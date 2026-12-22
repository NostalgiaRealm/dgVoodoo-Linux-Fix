/*
 * FUN_100a0550 at 100a0550
 * undefined FUN_100a0550(void)
 * Address ranges: 100a0550-100a092f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100a0550(ulonglong param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined1 param_8,undefined1 param_9)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  int local_94;
  uint uStack_90;
  undefined4 local_8c;
  int local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  
  puVar1 = (uint *)(param_6 + 0x310);
  *(uint *)(param_6 + 0x470) = *param_2 >> 7 & 0x2000;
  uVar6 = *param_2;
  uVar8 = (uVar6 & param_3) >> 0x10 & 0xf;
  bVar5 = (byte)uVar8;
  if (*puVar1 != 0) goto LAB_100a0810;
  uVar3 = uVar6 & 0x1800 | uVar6 >> 0x14 & 0x700;
  uVar2 = uVar6 & 0x7ff;
  if (uVar3 < 0x100) {
    puVar10 = (uint *)(param_6 + uVar2 * 4 + 300);
    uVar6 = *puVar10;
    if (uVar6 == 0) {
      uVar6 = FUN_10142218(param_6 + 0x18,4,1);
      *puVar10 = uVar6;
    }
    param_1 = (ulonglong)uVar6;
    *puVar1 = uVar6;
  }
  else {
    uVar3 = uVar3 >> 8;
    if (uVar3 != 3) {
      if (uVar3 == 4) {
        if (uVar2 == 0) {
          puVar12 = (undefined4 *)(param_6 + 0x1e8);
        }
        else if (uVar2 == 1) {
          puVar12 = (undefined4 *)(param_6 + 0x1ec);
          uVar8 = 1;
        }
        else {
          if (uVar2 != 2) goto LAB_100a0810;
          puVar12 = (undefined4 *)(param_6 + 0x1f0);
          uVar8 = 2;
        }
      }
      else if (uVar3 == 5) {
        puVar12 = (undefined4 *)(param_6 + uVar2 * 4 + 500);
      }
      else {
        if (uVar3 != 6) {
          if (uVar3 != 0x13) goto LAB_100a0810;
          puVar10 = (uint *)(param_6 + 0x2b0);
          goto LAB_100a05fc;
        }
        if (*(char *)(*(int *)(param_6 + 0x10) + 0x4aa0) == '\x03') {
          cVar4 = *(char *)(*(int *)(param_6 + 0x14) + uVar2);
          iVar11 = (int)cVar4;
          if (-2 < cVar4) {
            if (iVar11 < 0) {
              iVar11 = 0;
            }
            else {
              iVar11 = iVar11 + 2;
            }
          }
          if (((uVar6 >> 0xd & 1) != 0) && (iVar11 != 0)) {
            uStack_a4 = *(uint *)(param_6 + *(int *)(param_6 + 0x2dc) * 4 + 0x29c);
            local_94 = uVar2 * 0x10 + 0x1a0;
            local_88 = *(int *)(param_6 + 0x21c);
            local_b0 = param_6 + 0x18;
            uStack_90 = uStack_a4 | 0x10000000;
            uStack_ac = param_7;
            if (local_88 == 0) {
              local_8c = 1;
              local_88 = 0;
              local_9c = 0x40410803;
              uStack_98 = 0;
              local_a0 = 8;
              local_a8 = 0x36;
              param_1 = FUN_10143768(&local_b0,0x2c);
            }
            else {
              uStack_84 = 0;
              local_8c = 1;
              local_9c = 0x40410803;
              uStack_98 = 0;
              local_a0 = 8;
              local_a8 = 0x1e;
              local_80 = 0;
              param_1 = FUN_10143768(&local_b0,0x34);
            }
            param_2 = param_2 + 1;
            *puVar1 = *(uint *)(param_6 + 0x268) | 0x40000000;
            *(byte *)(param_6 + 0x314) = bVar5;
            *(undefined8 *)(param_6 + 800) = 0xffffffffffffffff;
            *(undefined8 *)(param_6 + 0x328) = 0xffffffffffffffff;
            *(undefined4 *)(param_6 + 0x330) =
                 *(undefined4 *)(param_6 + *(int *)(param_6 + 0x2dc) * 4 + 0x29c);
            *(undefined1 *)(param_6 + 0x334) = 3;
            goto LAB_100a0810;
          }
          puVar12 = (undefined4 *)(param_6 + iVar11 * 4 + 0x26c);
        }
        else {
          puVar12 = (undefined4 *)(param_6 + uVar2 * 4 + 0x1fc);
        }
      }
      param_1 = FUN_100a92b8(param_1,param_6,*puVar12,uVar8,puVar1);
      goto LAB_100a0810;
    }
    puVar10 = (uint *)(param_6 + 0x224);
LAB_100a05fc:
    *puVar1 = *puVar10;
  }
  *(byte *)(param_6 + 0x314) = bVar5;
  *(undefined8 *)(param_6 + 800) = 0xffffffffffffffff;
  *(undefined8 *)(param_6 + 0x328) = 0xffffffffffffffff;
LAB_100a0810:
  puVar10 = param_2 + 1;
  if ((*puVar10 & 0x1800 | *puVar10 >> 0x14 & 0x7ff) >> 8 == 0x13) {
    puVar9 = (uint *)(param_6 + 0x474);
    if (*puVar9 == 0xffffffff) {
      *(undefined8 *)(param_6 + 0x348) = *(undefined8 *)(param_6 + 0x318);
      *(undefined8 *)(param_6 + 0x340) = *(undefined8 *)puVar1;
      *(undefined8 *)(param_6 + 0x358) = *(undefined8 *)(param_6 + 0x328);
      *(undefined8 *)(param_6 + 0x350) = *(undefined8 *)(param_6 + 800);
      *(undefined8 *)(param_6 + 0x368) = *(undefined8 *)(param_6 + 0x338);
      *(undefined8 *)(param_6 + 0x360) = *(undefined8 *)(param_6 + 0x330);
      *(undefined8 *)(param_6 + 0x378) = *(undefined8 *)(param_6 + 0x318);
      *(undefined8 *)(param_6 + 0x370) = *(undefined8 *)puVar1;
      *(undefined8 *)(param_6 + 0x388) = *(undefined8 *)(param_6 + 0x328);
      *(undefined8 *)(param_6 + 0x380) = *(undefined8 *)(param_6 + 800);
      *(undefined8 *)(param_6 + 0x390) = *(undefined8 *)(param_6 + 0x330);
      local_60 = FUN_10142218(param_6 + 0x18,4,1);
      uStack_5c = CONCAT31(uStack_5c._1_3_,bVar5);
      *(undefined8 *)(param_6 + 0x318) = uStack_58;
      *(ulonglong *)puVar1 = CONCAT44(uStack_5c,local_60);
      *(undefined8 *)(param_6 + 0x328) = 0xffffffffffffffff;
      *(undefined8 *)(param_6 + 800) = 0xffffffffffffffff;
      *(undefined8 *)(param_6 + 0x3a8) = *(undefined8 *)(param_6 + 0x318);
      *(undefined8 *)(param_6 + 0x3a0) = *(undefined8 *)puVar1;
      *(undefined8 *)(param_6 + 0x3b8) = *(undefined8 *)(param_6 + 0x328);
      *(undefined8 *)(param_6 + 0x3b0) = *(undefined8 *)(param_6 + 800);
      param_2 = puVar10;
    }
    else {
      *(byte *)(param_6 + 0x344) = *(byte *)(param_6 + 0x344) | bVar5;
      param_2 = puVar10;
    }
    *puVar9 = *param_2;
    param_1 = FUN_10144028(0xe4,*(undefined1 *)(param_6 + 0x344));
    *(char *)(param_6 + 0x3a4) = (char)param_1;
    *(char *)(param_6 + 0x374) = (char)param_1;
  }
  uVar7 = FUN_100a0938(param_1,param_2 + 1,param_4,param_5,param_6,param_8,param_9);
  return uVar7;
}

