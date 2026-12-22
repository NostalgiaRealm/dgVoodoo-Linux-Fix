/*
 * FUN_1009e568 at 1009e568
 * undefined FUN_1009e568(void)
 * Address ranges: 1009e568-1009e78f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1009e568(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong extraout_x15;
  undefined8 uVar7;
  undefined4 unaff_w29;
  undefined1 auVar8 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x50) = unaff_w29;
  auVar8 = FUN_100013c0();
  uVar4 = (ZEXT48(&stack0x00000000) - 0x50) + extraout_x15 * -0x10;
  puVar3 = (undefined8 *)uVar4;
  FUN_1009d308(auVar8._0_8_,puVar3 + 0x10e,param_3 & 0xffffffff,auVar8._8_8_);
  *(undefined4 *)puVar3 = param_5;
  puVar3[1] = 0;
  *(undefined8 **)(puVar3 + 2) = puVar3 + 0x10e;
  *(undefined4 *)((int)puVar3 + 0x14) = param_7;
  *(undefined4 *)((int)puVar3 + 0x4c) = param_4;
  *(undefined4 *)(puVar3 + 10) = 1;
  puVar3[7] = puVar3[1];
  puVar3[6] = *puVar3;
  puVar3[8] = puVar3[2];
  FUN_10156570((int)puVar3 + 0x54,0,0x45c);
  FUN_10156570(puVar3 + 0x96,0,0x3c0);
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 0;
  *(undefined8 *)((int)puVar3 + 0x124) = 0;
  *(undefined8 *)((int)puVar3 + 0x11c) = 0;
  *(undefined8 *)((int)puVar3 + 0x134) = 0;
  *(undefined8 *)((int)puVar3 + 300) = 0;
  *(undefined8 *)((int)puVar3 + 0x144) = 0;
  *(undefined8 *)((int)puVar3 + 0x13c) = 0;
  *(undefined8 *)((int)puVar3 + 0x154) = 0;
  *(undefined8 *)((int)puVar3 + 0x14c) = 0;
  *(undefined8 *)((int)puVar3 + 0x164) = 0;
  *(undefined8 *)((int)puVar3 + 0x15c) = 0;
  *(undefined8 *)((int)puVar3 + 0x174) = 0;
  *(undefined8 *)((int)puVar3 + 0x16c) = 0;
  *(undefined8 *)((int)puVar3 + 0x184) = 0;
  *(undefined8 *)((int)puVar3 + 0x17c) = 0;
  *(undefined8 *)((int)puVar3 + 0x194) = 0;
  *(undefined8 *)((int)puVar3 + 0x18c) = 0;
  *(undefined8 *)((int)puVar3 + 0x1a4) = 0;
  *(undefined8 *)((int)puVar3 + 0x19c) = 0;
  *(undefined8 *)((int)puVar3 + 0x1b4) = 0;
  *(undefined8 *)((int)puVar3 + 0x1ac) = 0;
  *(undefined8 *)((int)puVar3 + 0x1c4) = 0;
  *(undefined8 *)((int)puVar3 + 0x1bc) = 0;
  *(undefined8 *)((int)puVar3 + 0x1d4) = 0;
  *(undefined8 *)((int)puVar3 + 0x1cc) = 0;
  *(undefined8 *)((int)puVar3 + 0x1e4) = 0;
  *(undefined8 *)((int)puVar3 + 0x1dc) = 0;
  *(undefined8 *)((int)puVar3 + 500) = 0;
  *(undefined8 *)((int)puVar3 + 0x1ec) = 0;
  *(undefined8 *)((int)puVar3 + 0x204) = 0;
  *(undefined8 *)((int)puVar3 + 0x1fc) = 0;
  *(undefined8 *)((int)puVar3 + 0x214) = 0;
  *(undefined8 *)((int)puVar3 + 0x20c) = 0;
  *(undefined8 *)((int)puVar3 + 0x224) = 0;
  *(undefined8 *)((int)puVar3 + 0x21c) = 0;
  *(undefined8 *)((int)puVar3 + 0x234) = 0;
  *(undefined8 *)((int)puVar3 + 0x22c) = 0;
  *(undefined8 *)((int)puVar3 + 0x244) = 0;
  *(undefined8 *)((int)puVar3 + 0x23c) = 0;
  *(undefined8 *)((int)puVar3 + 0x254) = 0;
  *(undefined8 *)((int)puVar3 + 0x24c) = 0;
  *(undefined8 *)((int)puVar3 + 0x264) = 0;
  *(undefined8 *)((int)puVar3 + 0x25c) = 0;
  *(undefined8 *)((int)puVar3 + 0x274) = 0;
  *(undefined8 *)((int)puVar3 + 0x26c) = 0;
  *(undefined8 *)((int)puVar3 + 0x284) = 0;
  *(undefined8 *)((int)puVar3 + 0x27c) = 0;
  *(undefined8 *)((int)puVar3 + 0x294) = 0;
  *(undefined8 *)((int)puVar3 + 0x28c) = 0;
  *(undefined8 *)((int)puVar3 + 0x2a4) = 0;
  *(undefined8 *)((int)puVar3 + 0x29c) = 0;
  *(undefined8 *)((int)puVar3 + 0x2b4) = 0;
  *(undefined8 *)((int)puVar3 + 0x2ac) = 0;
  *(undefined8 *)((int)puVar3 + 0x2c4) = 0;
  *(undefined8 *)((int)puVar3 + 700) = 0;
  *(undefined8 *)((int)puVar3 + 0x2d4) = 0;
  *(undefined8 *)((int)puVar3 + 0x2cc) = 0;
  *(undefined8 *)((int)puVar3 + 0x2e4) = 0;
  *(undefined8 *)((int)puVar3 + 0x2dc) = 0;
  *(undefined8 *)((int)puVar3 + 0x2f4) = 0;
  *(undefined8 *)((int)puVar3 + 0x2ec) = 0;
  *(undefined8 *)((int)puVar3 + 0x2fc) = 0;
  *(undefined4 *)((int)puVar3 + 0x304) = 0;
  *(int *)(puVar3 + 0x1e) = param_6 + 4;
  *(undefined4 *)((int)puVar3 + 0xf4) = param_4;
  *(undefined1 *)(puVar3 + 0x1f) = 1;
  piVar2 = *(int **)(puVar3 + 0xa6e);
  puVar3[0xa8] = auVar8._8_8_;
  *(undefined2 *)((int)puVar3 + 0x55e) = 0;
  *(undefined1 *)((int)puVar3 + 0xf9) = *(undefined1 *)(puVar3 + 0xa71);
  *(undefined1 *)(puVar3 + 0xac) = 0;
  *(undefined1 *)((int)puVar3 + 0x94) = *(undefined1 *)(puVar3 + 0xa72);
  puVar3[10] = 0;
  puVar3[9] = 0;
  puVar3[0xc] = 0;
  puVar3[0xb] = 0;
  puVar3[0xe] = 0;
  puVar3[0xd] = 0;
  puVar3[0xf] = 0;
  *(int *)(puVar3 + 0xf) = (int)puVar3 + 0x96;
  *(undefined2 *)((int)puVar3 + 0x7c) = 0x40;
  *puVar3 = 0x43425844;
  puVar3[1] = 0;
  puVar3[2] = 0x100000000;
  puVar3[3] = 0x300000000;
  *(undefined4 *)(puVar3 + 9) = param_8;
  uVar6 = FUN_10143a88(piVar2,uVar4 & 0xffffffff,0x2c);
  piVar1 = piVar2 + 1;
  uVar7 = 0;
  *(int *)(*piVar2 + 0x20) = *piVar1 - *piVar2;
  uVar4 = FUN_1009d968(uVar6,piVar2,puVar3 + 6);
  if ((uVar4 & 1) != 0) {
    *(int *)(*piVar2 + 0x24) = *piVar1 - *piVar2;
    iVar5 = FUN_1009f290(uVar4,piVar2,puVar3 + 6);
    *(int *)((int)puVar3 + 0x54c) = iVar5;
    if (iVar5 != 0) {
      *(int *)(*piVar2 + 0x28) = *piVar1 - *piVar2;
      uVar4 = FUN_1009db88(auVar8._0_8_ & 0xffffffff,piVar2,puVar3 + 6);
      if ((uVar4 & 1) != 0) {
        uVar6 = FUN_10143c38(piVar2);
        FUN_100ac308(uVar6,puVar3 + 6,*(undefined4 *)(puVar3 + 0xa6f));
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

