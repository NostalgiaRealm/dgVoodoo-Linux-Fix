/*
 * FUN_10030980 at 10030980
 * undefined FUN_10030980(void)
 * Address ranges: 10030980-10030b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030980(int *param_1)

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
      puVar5 = (undefined4 *)(iVar1 + 0x2d44);
      iVar4 = 0x2d74;
    }
    else if (uVar2 == 0x1e) {
      puVar5 = (undefined4 *)(iVar1 + 0x2d40);
      iVar4 = 0x2d70;
    }
    else {
      if (uVar2 != 0x21) {
        return;
      }
      puVar5 = (undefined4 *)(iVar1 + 0x2d48);
      iVar4 = 0x2d78;
    }
  }
  else {
    if (uVar2 != 0x1d) {
      if (uVar2 != 0x29) {
        return;
      }
      FUN_10037778(iVar1 + 0x42e8,0,0);
      iVar4 = *(int *)(iVar1 + 0x4498);
      puVar3 = (undefined8 *)FUN_10011190(auStack_150);
      uVar8 = *puVar3;
      uVar7 = puVar3[3];
      uVar6 = puVar3[2];
      *(undefined8 *)(iVar4 + 0x35d8) = puVar3[1];
      *(undefined8 *)(iVar4 + 0x35d0) = uVar8;
      *(undefined8 *)(iVar4 + 0x35e8) = uVar7;
      *(undefined8 *)(iVar4 + 0x35e0) = uVar6;
      uVar8 = puVar3[4];
      uVar7 = puVar3[7];
      uVar6 = puVar3[6];
      *(undefined8 *)(iVar4 + 0x35f8) = puVar3[5];
      *(undefined8 *)(iVar4 + 0x35f0) = uVar8;
      *(undefined8 *)(iVar4 + 0x3608) = uVar7;
      *(undefined8 *)(iVar4 + 0x3600) = uVar6;
      uVar6 = puVar3[8];
      *(undefined8 *)(iVar4 + 0x3618) = puVar3[9];
      *(undefined8 *)(iVar4 + 0x3610) = uVar6;
      puVar3 = (undefined8 *)FUN_10011210(auStack_100,(undefined8 *)(iVar4 + 0x35d0));
      uVar8 = *puVar3;
      uVar7 = puVar3[3];
      uVar6 = puVar3[2];
      *(undefined8 *)(iVar1 + 0x42f4) = puVar3[1];
      *(undefined8 *)(iVar1 + 0x42ec) = uVar8;
      *(undefined8 *)(iVar1 + 0x4304) = uVar7;
      *(undefined8 *)(iVar1 + 0x42fc) = uVar6;
      uVar8 = puVar3[4];
      uVar7 = puVar3[7];
      uVar6 = puVar3[6];
      *(undefined8 *)(iVar1 + 0x4314) = puVar3[5];
      *(undefined8 *)(iVar1 + 0x430c) = uVar8;
      *(undefined8 *)(iVar1 + 0x4324) = uVar7;
      *(undefined8 *)(iVar1 + 0x431c) = uVar6;
      uVar8 = puVar3[8];
      uVar7 = puVar3[0xb];
      uVar6 = puVar3[10];
      *(undefined8 *)(iVar1 + 0x4334) = puVar3[9];
      *(undefined8 *)(iVar1 + 0x432c) = uVar8;
      *(undefined8 *)(iVar1 + 0x4344) = uVar7;
      *(undefined8 *)(iVar1 + 0x433c) = uVar6;
      uVar8 = puVar3[0xc];
      uVar7 = puVar3[0xf];
      uVar6 = puVar3[0xe];
      *(undefined8 *)(iVar1 + 0x4354) = puVar3[0xd];
      *(undefined8 *)(iVar1 + 0x434c) = uVar8;
      *(undefined8 *)(iVar1 + 0x4364) = uVar7;
      *(undefined8 *)(iVar1 + 0x435c) = uVar6;
      uVar8 = puVar3[0x10];
      uVar7 = puVar3[0x13];
      uVar6 = puVar3[0x12];
      *(undefined8 *)(iVar1 + 0x4374) = puVar3[0x11];
      *(undefined8 *)(iVar1 + 0x436c) = uVar8;
      *(undefined8 *)(iVar1 + 0x4384) = uVar7;
      *(undefined8 *)(iVar1 + 0x437c) = uVar6;
      uVar8 = puVar3[0x14];
      uVar7 = puVar3[0x17];
      uVar6 = puVar3[0x16];
      *(undefined8 *)(iVar1 + 0x4394) = puVar3[0x15];
      *(undefined8 *)(iVar1 + 0x438c) = uVar8;
      *(undefined8 *)(iVar1 + 0x43a4) = uVar7;
      *(undefined8 *)(iVar1 + 0x439c) = uVar6;
      uVar8 = puVar3[0x18];
      uVar7 = puVar3[0x1b];
      uVar6 = puVar3[0x1a];
      *(undefined8 *)(iVar1 + 0x43b4) = puVar3[0x19];
      *(undefined8 *)(iVar1 + 0x43ac) = uVar8;
      *(undefined8 *)(iVar1 + 0x43c4) = uVar7;
      *(undefined8 *)(iVar1 + 0x43bc) = uVar6;
      *(undefined8 *)(iVar1 + 0x43cc) = puVar3[0x1c];
      *(undefined4 *)(iVar1 + 0x43d4) = *(undefined4 *)(puVar3 + 0x1d);
      *(undefined1 *)(iVar1 + 0x3650) = 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x2d7c) = *(undefined4 *)(iVar1 + 0x2d4c);
    *(undefined4 *)(iVar1 + 0x2d80) = *(undefined4 *)(iVar1 + 0x2d50);
    *(undefined8 *)(iVar1 + 0x2d88) = *(undefined8 *)(iVar1 + 0x2d58);
    *(undefined4 *)(iVar1 + 0x2d90) = *(undefined4 *)(iVar1 + 0x2d60);
    puVar5 = (undefined4 *)(iVar1 + 0x2d64);
    iVar4 = 0x2d94;
  }
  *(undefined4 *)(iVar1 + iVar4) = *puVar5;
  return;
}

