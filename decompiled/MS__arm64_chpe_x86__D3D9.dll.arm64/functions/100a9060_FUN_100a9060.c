/*
 * FUN_100a9060 at 100a9060
 * undefined FUN_100a9060(void)
 * Address ranges: 100a9060-100a92af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100a9060(undefined8 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int local_b0;
  int iStack_ac;
  undefined4 local_a8;
  undefined1 local_a4;
  ulonglong local_a0;
  longlong lStack_98;
  uint local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined2 local_8a;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_a0 = 0x4e475349;
  lStack_98 = 0x800000000;
  local_a8 = 0x210;
  local_a4 = 1;
  local_b0 = FUN_10156250(0x210);
  iStack_ac = local_b0;
  FUN_10143a88(&local_b0,&local_a0,0x10);
  piVar1 = param_3 + 4;
  iVar13 = 0;
  uVar12 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  do {
    if ((((char *)(*piVar1 + uVar12))[0x10] != '\0') &&
       (cVar5 = *(char *)(*piVar1 + uVar12), cVar5 != -1)) {
      iVar4 = *param_3;
      uVar11 = 0xffffffff;
      if (*(uint *)(iVar4 + 8) != 0) {
        uVar10 = 0;
        do {
          uVar11 = (uint)*(byte *)(iVar4 + uVar10 + 0x214);
          if (*(char *)(iVar4 + uVar11 * 8 + 0x19) == cVar5) break;
          uVar10 = uVar10 + 1;
          uVar11 = 0xffffffff;
        } while (uVar10 < *(uint *)(iVar4 + 8));
      }
      pbVar2 = (byte *)((int)param_3 + uVar12 + 0xda);
      puVar3 = (undefined1 *)((int)param_3 + uVar12 + 0xca);
      if (uVar11 == 0xffffffff) {
        *pbVar2 = 0xff;
        *puVar3 = 0xff;
      }
      else {
        iVar4 = iVar4 + uVar11 * 8;
        local_a0 = (ulonglong)CONCAT14(cVar5,(undefined4)local_a0) & 0xfffffffff;
        bVar6 = *(byte *)(iVar4 + 0x1a);
        uVar7 = *(undefined1 *)(iVar4 + 0x18);
        *pbVar2 = bVar6;
        uVar11 = (uint)bVar6;
        *puVar3 = uVar7;
        local_90 = uVar12 & 0xff;
        if (bVar6 < 2) {
LAB_100a91d8:
          uVar11 = 3;
LAB_100a91dc:
          uVar8 = (ulonglong)uVar11;
          local_8c = 0xf;
LAB_100a91e4:
          lStack_98 = uVar8 << 0x20;
          if (1 < (byte)(bVar6 - 5)) goto LAB_100a91f8;
          local_8b = 1;
        }
        else {
          if (uVar11 - 3 < 2) {
            uVar11 = 2;
            goto LAB_100a91dc;
          }
          if (uVar11 - 5 < 2) {
            uVar8 = 1;
            local_8c = 1;
            goto LAB_100a91e4;
          }
          if (uVar11 != 2) goto LAB_100a91d8;
          lStack_98 = 0x100000000;
          local_8c = 0xf;
LAB_100a91f8:
          local_8b = *(undefined1 *)(*piVar1 + uVar12 + 0x10);
        }
        local_8a = 0;
        uVar9 = FUN_100acb00(*(undefined1 *)(*piVar1 + uVar12));
        uVar9 = FUN_10143bc8(&local_80,uVar9);
        local_a0 = CONCAT44(local_a0._4_4_,uVar9);
        iVar13 = iVar13 + 1;
        FUN_10143a88(&local_b0,&local_a0,0x18);
      }
    }
    uVar12 = uVar12 + 1;
    if (0xf < uVar12) {
      FUN_10143ef8(&local_b0,iVar13,&local_80);
      iVar13 = local_b0;
      FUN_10143a88(param_2,local_b0,iStack_ac - local_b0);
      FUN_10156270(iVar13);
      return 1;
    }
  } while( true );
}

