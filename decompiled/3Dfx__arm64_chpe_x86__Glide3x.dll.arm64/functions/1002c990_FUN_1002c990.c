/*
 * FUN_1002c990 at 1002c990
 * undefined FUN_1002c990(void)
 * Address ranges: 1002c990-1002cb67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c990(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_150 [80];
  undefined1 auStack_100 [240];
  
  iVar1 = *param_1;
  uVar2 = param_1[1];
  if ((uVar2 < 0x22) && ((0x240800000U >> ((ulonglong)uVar2 & 0x3f) & 1) != 0)) {
    if (uVar2 == 0x17) {
      puVar5 = (undefined4 *)(iVar1 + 0x2bfc);
      iVar4 = 0x2c2c;
    }
    else if (uVar2 == 0x1e) {
      puVar5 = (undefined4 *)(iVar1 + 0x2bf8);
      iVar4 = 0x2c28;
    }
    else {
      if (uVar2 != 0x21) {
        return;
      }
      puVar5 = (undefined4 *)(iVar1 + 0x2c00);
      iVar4 = 0x2c30;
    }
  }
  else {
    if (uVar2 != 0x1d) {
      if (uVar2 != 0x29) {
        return;
      }
      FUN_10034608(iVar1 + 0x3f50,0,0);
      iVar4 = *(int *)(iVar1 + 0x4100);
      puVar3 = (undefined8 *)FUN_1000f0b0(auStack_150);
      uVar8 = *puVar3;
      uVar7 = puVar3[3];
      uVar6 = puVar3[2];
      *(undefined8 *)(iVar4 + 0x3258) = puVar3[1];
      *(undefined8 *)(iVar4 + 0x3250) = uVar8;
      *(undefined8 *)(iVar4 + 0x3268) = uVar7;
      *(undefined8 *)(iVar4 + 0x3260) = uVar6;
      uVar8 = puVar3[4];
      uVar7 = puVar3[7];
      uVar6 = puVar3[6];
      *(undefined8 *)(iVar4 + 0x3278) = puVar3[5];
      *(undefined8 *)(iVar4 + 0x3270) = uVar8;
      *(undefined8 *)(iVar4 + 0x3288) = uVar7;
      *(undefined8 *)(iVar4 + 0x3280) = uVar6;
      uVar6 = puVar3[8];
      *(undefined8 *)(iVar4 + 0x3298) = puVar3[9];
      *(undefined8 *)(iVar4 + 0x3290) = uVar6;
      puVar3 = (undefined8 *)FUN_1000f130(auStack_100,(undefined8 *)(iVar4 + 0x3250));
      uVar8 = *puVar3;
      uVar7 = puVar3[3];
      uVar6 = puVar3[2];
      *(undefined8 *)(iVar1 + 0x3f5c) = puVar3[1];
      *(undefined8 *)(iVar1 + 0x3f54) = uVar8;
      *(undefined8 *)(iVar1 + 0x3f6c) = uVar7;
      *(undefined8 *)(iVar1 + 0x3f64) = uVar6;
      uVar8 = puVar3[4];
      uVar7 = puVar3[7];
      uVar6 = puVar3[6];
      *(undefined8 *)(iVar1 + 0x3f7c) = puVar3[5];
      *(undefined8 *)(iVar1 + 0x3f74) = uVar8;
      *(undefined8 *)(iVar1 + 0x3f8c) = uVar7;
      *(undefined8 *)(iVar1 + 0x3f84) = uVar6;
      uVar8 = puVar3[8];
      uVar7 = puVar3[0xb];
      uVar6 = puVar3[10];
      *(undefined8 *)(iVar1 + 0x3f9c) = puVar3[9];
      *(undefined8 *)(iVar1 + 0x3f94) = uVar8;
      *(undefined8 *)(iVar1 + 0x3fac) = uVar7;
      *(undefined8 *)(iVar1 + 0x3fa4) = uVar6;
      uVar8 = puVar3[0xc];
      uVar7 = puVar3[0xf];
      uVar6 = puVar3[0xe];
      *(undefined8 *)(iVar1 + 0x3fbc) = puVar3[0xd];
      *(undefined8 *)(iVar1 + 0x3fb4) = uVar8;
      *(undefined8 *)(iVar1 + 0x3fcc) = uVar7;
      *(undefined8 *)(iVar1 + 0x3fc4) = uVar6;
      uVar8 = puVar3[0x10];
      uVar7 = puVar3[0x13];
      uVar6 = puVar3[0x12];
      *(undefined8 *)(iVar1 + 0x3fdc) = puVar3[0x11];
      *(undefined8 *)(iVar1 + 0x3fd4) = uVar8;
      *(undefined8 *)(iVar1 + 0x3fec) = uVar7;
      *(undefined8 *)(iVar1 + 0x3fe4) = uVar6;
      uVar8 = puVar3[0x14];
      uVar7 = puVar3[0x17];
      uVar6 = puVar3[0x16];
      *(undefined8 *)(iVar1 + 0x3ffc) = puVar3[0x15];
      *(undefined8 *)(iVar1 + 0x3ff4) = uVar8;
      *(undefined8 *)(iVar1 + 0x400c) = uVar7;
      *(undefined8 *)(iVar1 + 0x4004) = uVar6;
      uVar8 = puVar3[0x18];
      uVar7 = puVar3[0x1b];
      uVar6 = puVar3[0x1a];
      *(undefined8 *)(iVar1 + 0x401c) = puVar3[0x19];
      *(undefined8 *)(iVar1 + 0x4014) = uVar8;
      *(undefined8 *)(iVar1 + 0x402c) = uVar7;
      *(undefined8 *)(iVar1 + 0x4024) = uVar6;
      *(undefined8 *)(iVar1 + 0x4034) = puVar3[0x1c];
      *(undefined4 *)(iVar1 + 0x403c) = *(undefined4 *)(puVar3 + 0x1d);
      *(undefined1 *)(iVar1 + 0x32d0) = 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x2c34) = *(undefined4 *)(iVar1 + 0x2c04);
    *(undefined4 *)(iVar1 + 0x2c38) = *(undefined4 *)(iVar1 + 0x2c08);
    *(undefined8 *)(iVar1 + 0x2c40) = *(undefined8 *)(iVar1 + 0x2c10);
    *(undefined4 *)(iVar1 + 0x2c48) = *(undefined4 *)(iVar1 + 0x2c18);
    puVar5 = (undefined4 *)(iVar1 + 0x2c1c);
    iVar4 = 0x2c4c;
  }
  *(undefined4 *)(iVar1 + iVar4) = *puVar5;
  return;
}

