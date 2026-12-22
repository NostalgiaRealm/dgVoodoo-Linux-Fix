/*
 * FUN_1009e318 at 1009e318
 * undefined FUN_1009e318(void)
 * Address ranges: 1009e318-1009e55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1009e318(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int *piVar1;
  byte *pbVar2;
  char *pcVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong extraout_x15;
  undefined8 uVar13;
  undefined4 unaff_w29;
  undefined1 auVar14 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x40) = unaff_w29;
  auVar14 = FUN_100013c0();
  uVar7 = (ZEXT48(&stack0x00000000) - 0x40) + extraout_x15 * -0x10;
  puVar6 = (undefined8 *)uVar7;
  FUN_1009d308(auVar14._0_8_,puVar6 + 0x10e,param_3 & 0xffffffff,auVar14._8_8_);
  *(undefined4 *)puVar6 = param_4;
  puVar6[1] = 0;
  *(undefined8 **)(puVar6 + 2) = puVar6 + 0x10e;
  *(undefined4 *)((int)puVar6 + 0x14) = 0;
  *(undefined8 *)((int)puVar6 + 0x4c) = 0;
  puVar6[7] = puVar6[1];
  puVar6[6] = *puVar6;
  puVar6[8] = puVar6[2];
  FUN_10156570((int)puVar6 + 0x54,0,0x45c);
  FUN_10156570(puVar6 + 0x96,0,0x3c0);
  puVar6[4] = 0;
  *(undefined4 *)(puVar6 + 5) = 0;
  puVar6[10] = 0;
  puVar6[9] = 0;
  puVar6[0xc] = 0;
  puVar6[0xb] = 0;
  puVar6[0xe] = 0;
  puVar6[0xd] = 0;
  puVar6[0xf] = 0;
  *(int *)(puVar6 + 0xf) = (int)puVar6 + 0x96;
  *(undefined2 *)((int)puVar6 + 0x7c) = 0x40;
  *puVar6 = 0x43425844;
  puVar6[1] = 0;
  puVar6[2] = 0x100000000;
  puVar6[3] = 0x300000000;
  *(undefined4 *)(puVar6 + 9) = param_5;
  puVar6[0xa8] = auVar14._8_8_;
  *(undefined1 *)((int)puVar6 + 0x94) = 0;
  uVar8 = FUN_10143a88(param_6,uVar7 & 0xffffffff,0x2c);
  piVar1 = param_6 + 1;
  uVar13 = 0;
  *(int *)(*param_6 + 0x20) = *piVar1 - *param_6;
  bVar5 = false;
  *(undefined1 *)((int)puVar6 + 0x55e) = 0;
  if (((uint)puVar6[0xa8] >> 9 & 1) != 0) {
    uVar12 = 0xffffffff;
    uVar9 = 0;
    uVar10 = 0xffffffff;
    do {
      pcVar3 = (char *)(uVar9 + *(int *)(puVar6 + 8));
      cVar4 = *pcVar3;
      uVar11 = uVar10;
      if (cVar4 == '\0') {
        if (pcVar3[0x10] != '\0') {
          uVar12 = uVar9;
        }
      }
      else {
        uVar11 = uVar9;
        if (cVar4 != '0') {
          uVar11 = uVar10;
        }
      }
      uVar9 = uVar9 + 1;
      uVar10 = uVar11;
    } while (uVar9 < 0x10);
    if (uVar12 != 0xffffffff && uVar11 != 0xffffffff) {
      bVar5 = true;
      *(undefined1 *)((int)puVar6 + 0x55e) = 1;
      *(uint *)(puVar6 + 0xa9) = uVar11;
      goto LAB_1009e490;
    }
  }
  uVar11 = *(uint *)(puVar6 + 0xa9);
LAB_1009e490:
  *(undefined1 *)((int)puVar6 + 0x55c) = 0;
  if (bVar5) {
    pbVar2 = (byte *)(uVar11 + *(int *)(puVar6 + 8) + 0x10);
    *(byte *)((int)puVar6 + 0x55c) = *pbVar2;
    *pbVar2 = *pbVar2 | 7;
  }
  uVar7 = FUN_100a9060(uVar8,param_6,puVar6 + 6);
  if ((uVar7 & 1) != 0) {
    *(int *)(*param_6 + 0x24) = *piVar1 - *param_6;
    if (*(char *)((int)puVar6 + 0x55e) != '\0') {
      *(undefined1 *)(*(int *)(puVar6 + 0xa9) + *(int *)(puVar6 + 8) + 0x10) =
           *(undefined1 *)((int)puVar6 + 0x55c);
    }
    uVar7 = FUN_1009d3d8(uVar7,param_6,puVar6 + 6);
    if ((uVar7 & 1) != 0) {
      *(int *)(*param_6 + 0x28) = *piVar1 - *param_6;
      uVar7 = FUN_1009d5a8(auVar14._0_8_ & 0xffffffff,param_6,puVar6 + 6);
      if ((uVar7 & 1) != 0) {
        FUN_10143c38(param_6);
        uVar13 = 1;
      }
    }
  }
  return uVar13;
}

