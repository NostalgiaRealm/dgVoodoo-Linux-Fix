/*
 * FUN_18007bf68 at 18007bf68
 * uint * __fastcall FUN_18007bf68(undefined8 param_1, uint * param_2, longlong param_3, longlong * param_4, undefined1 * param_5)
 * Address ranges: 18007bf68-18007d56a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18007bf68(undefined8 param_1,uint *param_2,longlong param_3,longlong *param_4,
                    undefined1 *param_5)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  uint *puVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint local_a8;
  undefined1 local_a4;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint local_88;
  byte bStack_84;
  undefined3 uStack_83;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  byte local_54;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar9 = *param_2;
  puVar5 = param_2 + 1;
  uVar7 = uVar9 & 0xffff;
  if (0x26 < uVar7) {
    if (0x2e < uVar7) {
      if (uVar7 == 0x2f) goto LAB_18007c0ca;
      if (uVar7 == 0x30) {
        return param_2 + 6;
      }
      if (uVar7 == 0x4e) {
        if (*(byte *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) < 2) {
          return param_2;
        }
        puVar4 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,1,0,param_3,param_4,'\0','\x01');
        puVar5 = (uint *)(param_3 + 0x3d0);
        uVar9 = *(uint *)(param_3 + 0x480) | 0x19;
LAB_18007d552:
        FUN_180087900(param_1,param_3,param_4,uVar9,(uint *)(param_3 + 800),puVar5);
        return puVar4;
      }
      if (uVar7 == 0x5e) {
        puVar5 = (uint *)FUN_18007b4d8(param_1,puVar5,0xf0000,2,0,param_3,param_4,'\0','\0');
        FUN_18007be64(param_1,uVar9,param_3,param_4,'\x01');
        return puVar5;
      }
      if (uVar7 != 0x5f) {
        if (uVar7 != 0x60) {
          return param_2;
        }
        uVar9 = 3;
        local_58 = *(uint *)(param_3 + 0x2c4) | 0x10000000;
        local_54 = (byte)(*puVar5 >> 0x10) & 3;
        if ((*puVar5 & 0xf000000) != 0xd000000) {
          uVar9 = 0x40003;
        }
        local_48 = 0xffffffff;
        uStack_44 = 0xffffffff;
        uStack_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,uVar9,param_3 + 0x460);
        goto LAB_18007d2e0;
      }
      uVar9 = param_2[3];
      uVar7 = uVar9 & 0x7ff;
      iVar8 = 2;
      uVar11 = 0;
      puVar5 = (uint *)FUN_18007b4d8((ulonglong)(uVar9 >> 0x10),puVar5,0xf0000,2,0,param_3,param_4,
                                     '\0','\0');
      iVar10 = (uint)*(byte *)(*(longlong *)(param_3 + 0x10) + 0x48b4 + (ulonglong)uVar7) << 0x1b;
      if (iVar10 == 0x10000000) {
        uVar6 = FUN_1800eaa30((int *)(param_3 + 0x20),uVar7,0,uVar7);
        uVar11 = (uint)uVar6;
      }
      else {
        if (iVar10 == 0x18000000) {
          uVar11 = uVar7 + 5;
          iVar8 = 1;
          uVar7 = uVar7 + 4;
        }
        else {
          if (iVar10 != 0x20000000) goto LAB_18007d39e;
          uVar11 = uVar7 + 10;
          uVar7 = uVar7 + 8;
        }
        uVar6 = FUN_1800eaa30((int *)(param_3 + 0x20),uVar7,iVar8,uVar11);
        uVar11 = (uint)uVar6;
      }
LAB_18007d39e:
      uStack_80 = *(undefined4 *)(param_3 + 0x3d8);
      uStack_7c = *(undefined4 *)(param_3 + 0x3dc);
      local_68 = *(undefined8 *)(param_3 + 0x3f0);
      uStack_60 = *(undefined8 *)(param_3 + 0x3f8);
      local_54 = (byte)(uVar9 >> 0x10);
      local_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      uStack_40 = 0xffffffff;
      uStack_3c = 0xffffffff;
      local_88 = *(uint *)(param_3 + 0x3d0) | 0x10000000;
      local_78 = *(undefined8 *)(param_3 + 0x3e0);
      uStack_70 = *(undefined8 *)(param_3 + 1000);
      uStack_83 = (undefined3)((uint)*(undefined4 *)(param_3 + 0x3d4) >> 8);
      _bStack_84 = CONCAT31(uStack_83,*(byte *)(param_3 + 0x3d4) >> 6);
      local_58 = uVar11;
      FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0x48,param_3 + 800);
      return puVar5;
    }
    if (uVar7 == 0x2e) {
      puVar5 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,1,0,param_3,param_4,'\0','\0');
      FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0x40,param_3 + 800);
      FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0x1b,param_3 + 800);
      return puVar5;
    }
    if (uVar7 != 0x27) {
      if (uVar7 != 0x28) {
        if (uVar7 == 0x29) {
          puVar5 = FUN_18007b8c0(param_1,puVar5,2,0,param_3,'\0','\0');
          local_58 = FUN_18007be64(param_1,uVar9,param_3,param_4,'\0');
          local_58 = local_58 | 0x10000000;
          local_54 = 0;
          local_48 = 0xffffffff;
          uStack_44 = 0xffffffff;
          uStack_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
          FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0x4001f,param_3 + 0x460);
          cVar3 = *(char *)((ulonglong)*(byte *)(param_3 + 0x314) + 0x2f4 + param_3);
          bVar2 = *(byte *)(param_3 + 0x314) + 1;
          *(byte *)(param_3 + 0x314) = bVar2;
          *(byte *)((ulonglong)bVar2 + 0x2f4 + param_3) = (cVar3 != '\x02') - 1U & 2;
          return puVar5;
        }
        if (uVar7 == 0x2a) {
          uVar6 = (ulonglong)*(byte *)(param_3 + 0x314);
          cVar3 = *(char *)(uVar6 + 0x2f4 + param_3);
          if (cVar3 != '\0') {
            if (*(char *)(uVar6 + 0x2f3 + param_3) != '\x02') {
              cVar3 = (cVar3 == '\x01') + '\x01';
            }
            *(char *)(uVar6 + 0x2f4 + param_3) = cVar3;
            *(bool *)(param_4 + 3) = cVar3 != '\x02';
            return puVar5;
          }
          uVar9 = 0x12;
        }
        else {
          if (uVar7 == 0x2b) {
            if (*(char *)((ulonglong)*(byte *)(param_3 + 0x314) + 0x2f4 + param_3) == '\0') {
              FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x15,0);
            }
            bVar2 = *(char *)(param_3 + 0x314) - 1;
            *(byte *)(param_3 + 0x314) = bVar2;
            *(bool *)(param_4 + 3) = *(char *)((ulonglong)bVar2 + 0x2f4 + param_3) != '\x02';
            return puVar5;
          }
          if (uVar7 != 0x2c) {
            if (uVar7 != 0x2d) {
              return param_2;
            }
            puVar5 = FUN_18007b8c0(param_1,puVar5,2,0,param_3,'\0','\0');
            local_58 = FUN_18007be64(param_1,uVar9,param_3,param_4,'\0');
            local_58 = local_58 | 0x10000000;
            local_54 = 0;
            local_48 = 0xffffffff;
            uStack_44 = 0xffffffff;
            uStack_40 = 0xffffffff;
            uStack_3c = 0xffffffff;
            FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0x40003,param_3 + 0x460);
            return puVar5;
          }
          uVar9 = 2;
        }
        goto LAB_18007ce31;
      }
      uVar9 = *puVar5;
      cVar3 = *(char *)((ulonglong)*(byte *)(param_3 + 0x314) + 0x2f4 + param_3);
      uVar7 = (uVar9 >> 0x14 & 0x700 | uVar9 & 0x1800) >> 8;
      if (uVar7 == 0xe) {
        if ((*(char *)(param_3 + 0xdc) == '\0') ||
           (*(char *)(*(longlong *)(param_3 + 0x10) + 0x4a0c + (ulonglong)(uVar9 & 0x7ff)) == '\0'))
        {
          uVar7 = 0x1f;
          if ((uVar9 & 0xf000000) != 0xd000000) {
            uVar7 = 0x4001f;
          }
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,uVar7,0xffffffff);
          bVar2 = *(char *)(param_3 + 0x314) + 1;
          *(byte *)(param_3 + 0x314) = bVar2;
          *(char *)((ulonglong)bVar2 + 0x2f4 + param_3) = cVar3;
        }
        else {
          if (cVar3 != '\x02') {
            cVar3 = '\x02' - (*(int *)(*(longlong *)(param_3 + 0x10) + 0x4a1c +
                                      (ulonglong)(uVar9 & 0x7ff) * 4) != 0);
          }
          bVar2 = *(byte *)(param_3 + 0x314) + 1;
          *(byte *)(param_3 + 0x314) = bVar2;
          *(char *)((ulonglong)bVar2 + 0x2f4 + param_3) = cVar3;
          *(bool *)(param_4 + 3) = cVar3 != '\x02';
        }
      }
      else if (uVar7 == 0x13) {
        uVar7 = 0x1f;
        if ((uVar9 & 0xf000000) != 0xd000000) {
          uVar7 = 0x4001f;
        }
        FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,uVar7,0xffffffff);
        bVar2 = *(char *)(param_3 + 0x314) + 1;
        *(byte *)(param_3 + 0x314) = bVar2;
        *(byte *)((ulonglong)bVar2 + 0x2f4 + param_3) = (cVar3 != '\x02') - 1U & 2;
      }
      goto LAB_18007d2e0;
    }
LAB_18007d110:
    if (4 < *(uint *)(param_3 + 0x2ec)) {
      return puVar5;
    }
    uVar9 = *(uint *)(param_3 + 0x2ec) - 1;
    *(uint *)(param_3 + 0x2ec) = uVar9;
    uVar9 = *(uint *)(param_3 + 0x2b4 + (ulonglong)uVar9 * 4);
    FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x1e,(ulonglong)uVar9);
    if (uVar7 == 0x1d) {
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x1e,(ulonglong)uVar9);
    }
    uVar9 = 0x16;
LAB_18007ce31:
    FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,uVar9,0);
    return puVar5;
  }
  if (uVar7 == 0x26) {
LAB_18007cb65:
    uVar9 = *(uint *)(param_3 + 0x2ec);
    if (3 < uVar9) {
      return param_2;
    }
    uVar11 = *(uint *)(param_3 + 0x2b4 + (ulonglong)uVar9 * 4);
    *(uint *)(param_3 + 0x2ec) = uVar9 + 1;
    if (uVar7 == 0x1b) {
      uVar7 = param_2[2];
      *(uint *)(param_3 + 0x2f0) = uVar9 + 1;
      param_2 = puVar5;
    }
    else {
      uVar7 = *puVar5;
    }
    if ((*(char *)(param_3 + 0xdc) == '\0') ||
       (*(char *)(*(longlong *)(param_3 + 0x10) + 0x48f9 + (ulonglong)(uVar7 & 0x7ff)) == '\0')) {
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x25,(ulonglong)uVar11);
    }
    else {
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x36,(ulonglong)uVar11);
    }
    FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x24,(ulonglong)uVar11);
    FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,0x30,0);
    uVar9 = 3;
  }
  else {
    if (0x1f < uVar7) {
      if (uVar7 == 0x20) {
        puVar4 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,2,0,param_3,param_4,'\0','\x01');
        puVar5 = (uint *)(param_3 + 0x20);
        local_a8 = FUN_1800eaac0((longlong)puVar5,4,'\0');
        local_58 = *(uint *)(param_3 + 0xb8);
        uStack_44 = 0xffffffff;
        uStack_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        local_a4 = 1;
        local_98 = 0xffffffff;
        uStack_94 = 0xffffffff;
        uStack_90 = 0xffffffff;
        uStack_8c = 0xffffffff;
        local_54 = 0;
        local_48 = 0;
        FUN_1800ebf34(puVar5,param_4,0x2f,&local_a8);
        FUN_1800ebf34(puVar5,param_4,0x38,&local_a8);
        FUN_1800ebf34(puVar5,param_4,0x39,0x102);
        FUN_1800ebf34(puVar5,param_4,0x37,&local_a8);
        puVar5 = (uint *)(param_3 + 800);
        uVar9 = *(uint *)(param_3 + 0x480) | 0x19;
        puVar12 = (uint *)&DAT_00000100;
      }
      else {
        if (uVar7 == 0x21) {
          puVar5 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,2,0,param_3,param_4,'\0','\0');
          local_a8 = FUN_1800eaac0(param_3 + 0x20,4,'\0');
          local_98 = 0xffffffff;
          uStack_94 = 0xffffffff;
          uStack_90 = 0xffffffff;
          uStack_8c = 0xffffffff;
          local_a4 = 7;
          FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0x38,&local_a8);
          bVar2 = *(byte *)(param_3 + 0x3d4);
          local_a8 = local_a8 | 0x80000000;
          FUN_180087900(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x32,
                        (uint *)(param_3 + 800),
                        (uint *)((ulonglong)(byte)((bVar2 & 3 | bVar2 << 2) << 4) |
                                 (ulonglong)(bVar2 >> 2 & 0xf) | 0x100));
          return puVar5;
        }
        if (uVar7 == 0x22) {
          puVar12 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,3,0,param_3,param_4,'\0','\x01');
          puVar5 = (uint *)(param_3 + 0x20);
          local_a8 = FUN_1800eaac0((longlong)puVar5,4,'\x01');
          local_88 = *(undefined4 *)(param_3 + 0xbc);
          local_98 = 0xffffffff;
          uStack_94 = 0xffffffff;
          uStack_90 = 0xffffffff;
          uStack_8c = 0xffffffff;
          local_a4 = 0xf;
          _bStack_84 = CONCAT31(uStack_83,0xe4);
          local_78 = 0;
          uStack_70 = 0;
          FUN_1800ebf34(puVar5,param_4,0x31,&local_a8);
          local_a8 = local_a8 | 0x80000000;
          if (*(int *)(param_3 + 0x480) == 0) {
            local_58 = FUN_1800eaac0((longlong)puVar5,4,'\0');
            local_54 = 0xf;
            local_48 = 0xffffffff;
            uStack_44 = 0xffffffff;
            uStack_40 = 0xffffffff;
            uStack_3c = 0xffffffff;
            FUN_1800ebf34(puVar5,param_4,0x31,&local_58);
            FUN_1800ebf34(puVar5,param_4,0x1e,&local_58);
          }
          FUN_1800ebf34(puVar5,param_4,0x2b,param_3 + 800);
          FUN_1800eab60((longlong)puVar5,local_a8);
          return puVar12;
        }
        if (uVar7 == 0x23) {
          *(undefined4 *)(param_3 + 0x484) = 0;
          puVar5 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,1,0,param_3,param_4,'\0','\x01');
          FUN_180084cb8(param_1,param_3,param_4);
          return puVar5;
        }
        if (uVar7 == 0x24) {
          puVar12 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,1,0,param_3,param_4,'\0','\0');
          puVar5 = (uint *)(param_3 + 0x20);
          local_a8 = FUN_1800eaac0((longlong)puVar5,4,'\0');
          local_a4 = 1;
          local_98 = 0xffffffff;
          uStack_94 = 0xffffffff;
          uStack_90 = 0xffffffff;
          uStack_8c = 0xffffffff;
          FUN_1800ebf34(puVar5,param_4,0x10,&local_a8);
          FUN_1800ebf34(puVar5,param_4,0x44,&local_a8);
          local_88 = *(undefined4 *)(param_3 + 0xb8);
          uStack_70 = 0xffffffffffffffff;
          _bStack_84 = CONCAT31(uStack_83,0xe4);
          local_78 = 0xffffffff7f800000;
          FUN_1800ebf34(puVar5,param_4,0x27,0x102);
          FUN_1800ebf34(puVar5,param_4,1,&local_a8);
          FUN_180087900(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x38,
                        (uint *)(param_3 + 800),(uint *)&DAT_00000100);
          return puVar12;
        }
        if (uVar7 != 0x25) {
          return param_2;
        }
        uVar9 = 3;
        if (*(char *)(*(longlong *)(param_3 + 0x10) + 0x4aa0) == '\x03') {
          uVar9 = 1;
        }
        puVar4 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,uVar9,0,param_3,param_4,'\0','\0');
        if ((*puVar5 & 0xf0000) == 0x10000) {
          local_58 = *(uint *)(param_3 + 0xc0);
          puVar12 = (uint *)(param_3 + 800);
          uVar9 = *(uint *)(param_3 + 0x480) | 0x4d;
          puVar5 = &local_58;
          local_54 = 0;
          local_48 = 0xffffffff;
          uStack_44 = 0xffffffff;
          uStack_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
        }
        else {
          if ((*puVar5 & 0xf0000) != 0x20000) {
            puVar5 = (uint *)(param_3 + 800);
            if ((*puVar5 & 0x40000000) != 0) {
              local_58 = FUN_1800eaac0(param_3 + 0x20,4,'\0');
              local_54 = 0x54;
              local_48 = 0xffffffff;
              uStack_44 = 0xffffffff;
              uStack_40 = 0xffffffff;
              uStack_3c = 0xffffffff;
              FUN_180087900(param_1,param_3,param_4,*(uint *)(param_3 + 0x480) | 0x4d,(uint *)0x102,
                            &local_58);
              puVar5 = &local_58;
              uVar9 = 0x36;
              goto LAB_18007d552;
            }
            uVar9 = *(uint *)(param_3 + 0x480) | 0x4d;
            puVar12 = (uint *)0x102;
            goto LAB_18007c4e6;
          }
          local_58 = *(uint *)(param_3 + 0xc0);
          puVar5 = (uint *)(param_3 + 800);
          uVar9 = *(uint *)(param_3 + 0x480) | 0x4d;
          puVar12 = &local_58;
          local_54 = 0;
          local_48 = 0xffffffff;
          uStack_44 = 0xffffffff;
          uStack_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
        }
      }
      FUN_180087900(param_1,param_3,param_4,uVar9,puVar5,puVar12);
      return puVar4;
    }
    if (uVar7 == 0x1f) goto LAB_18007c0ca;
    if (uVar7 == 0x12) {
      puVar4 = (uint *)FUN_180084c64(param_1,puVar5,0xf0000,3,0,param_3,param_4,'\0','\0');
      uVar1 = *(undefined1 *)(param_3 + 0x324);
      local_58 = FUN_1800eaac0(param_3 + 0x20,4,'\0');
      puVar5 = (uint *)(param_3 + 0x430);
      *puVar5 = *puVar5 ^ 0x80000000;
      local_48 = 0xffffffff;
      uStack_44 = 0xffffffff;
      uStack_40 = 0xffffffff;
      uStack_3c = 0xffffffff;
      local_54 = uVar1;
      FUN_1800ebf34((uint *)(param_3 + 0x20),param_4,0,&local_58);
      *puVar5 = *puVar5 ^ 0x80000000;
      FUN_1800ec424(0xe4,*(byte *)(param_3 + 0x324));
      puVar12 = (uint *)(param_3 + 800);
      puVar5 = (uint *)(param_3 + 0x3d0);
      uVar9 = *(uint *)(param_3 + 0x480) | 0x32;
LAB_18007c4e6:
      FUN_180087900(param_1,param_3,param_4,uVar9,puVar12,puVar5);
      return puVar4;
    }
    if (uVar7 == 0x19) {
      FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,4,0xffffffff);
      return puVar5;
    }
    if (uVar7 == 0x1a) {
      uVar9 = param_2[2];
      uVar7 = (uVar9 >> 0x14 & 0x700 | uVar9 & 0x1800) >> 8;
      uVar11 = uVar9 & 0xf000000;
      if (uVar7 == 0xe) {
        if ((*(char *)(param_3 + 0xdc) == '\0') ||
           (*(char *)(*(longlong *)(param_3 + 0x10) + 0x4a0c + (ulonglong)(uVar9 & 0x7ff)) == '\0'))
        {
          uVar9 = 5;
          if (uVar11 != 0xd000000) {
            uVar9 = 0x40005;
          }
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,uVar9,0xffffffff);
        }
        else {
          iVar8 = *(int *)(*(longlong *)(param_3 + 0x10) + 0x4a1c + (ulonglong)(uVar9 & 0x7ff) * 4);
          if (uVar11 == 0xd000000) {
            if (iVar8 != 0) goto LAB_18007c0ca;
          }
          else if (iVar8 == 0) goto LAB_18007c0ca;
          FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,4,0xffffffff);
        }
      }
      else if (uVar7 == 0x13) {
        uVar9 = 5;
        if (uVar11 != 0xd000000) {
          uVar9 = 0x40005;
        }
        FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,uVar9,0xffffffff);
      }
LAB_18007c0ca:
      return param_2 + 3;
    }
    if (uVar7 == 0x1b) goto LAB_18007cb65;
    if (uVar7 == 0x1c) {
      *param_5 = 1;
      return puVar5;
    }
    if (uVar7 == 0x1d) goto LAB_18007d110;
    if (uVar7 != 0x1e) {
      return param_2;
    }
    uVar9 = 0x2c;
  }
  FUN_1800ebe00((uint *)(param_3 + 0x20),param_4,uVar9,0xffffffff);
LAB_18007d2e0:
  return param_2 + 2;
}

