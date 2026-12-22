/*
 * FUN_10038e18 at 10038e18
 * undefined FUN_10038e18(void)
 * Address ranges: 10038e18-1003917f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10038e18(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  
  puVar6 = (undefined4 *)FUN_1009ec20(0x17c);
  if (puVar6 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined8 *)(puVar6 + 0xf) = 0;
  puVar1 = puVar6 + 4;
  *puVar6 = &PTR_FUN_100c066c;
  *(undefined8 *)(puVar6 + 1) = 0;
  puVar2 = puVar6 + 0xe;
  puVar6[3] = 0;
  *puVar1 = &PTR_FUN_100bfae0;
  puVar3 = puVar6 + 0x11;
  puVar6[5] = puVar6 + 0xf;
  *(undefined8 *)(puVar6 + 6) = 0;
  *(undefined8 *)(puVar6 + 8) = 0;
  *(undefined8 *)(puVar6 + 0xc) = 0x100000000;
  *(undefined8 *)(puVar6 + 10) = 0xffffffff;
  *puVar2 = &PTR_FUN_100c05ec;
  *puVar3 = 0;
  puVar6[0x12] = 0;
  *(undefined8 *)(puVar6 + 0x15) = 0;
  *(undefined8 *)(puVar6 + 0x13) = 0;
  *(undefined8 *)(puVar6 + 0x19) = 0;
  *(undefined8 *)(puVar6 + 0x17) = 0;
  *(undefined8 *)(puVar6 + 0x1d) = 0;
  *(undefined8 *)(puVar6 + 0x1b) = 0;
  *(undefined8 *)(puVar6 + 0x21) = 0;
  *(undefined8 *)(puVar6 + 0x1f) = 0;
  *(undefined8 *)(puVar6 + 0x25) = 0;
  *(undefined8 *)(puVar6 + 0x23) = 0;
  *(undefined8 *)(puVar6 + 0x29) = 0;
  *(undefined8 *)(puVar6 + 0x27) = 0;
  *(undefined8 *)(puVar6 + 0x2d) = 0;
  *(undefined8 *)(puVar6 + 0x2b) = 0;
  *(undefined8 *)(puVar6 + 0x31) = 0;
  *(undefined8 *)(puVar6 + 0x2f) = 0;
  *(undefined8 *)(puVar6 + 0x35) = 0;
  *(undefined8 *)(puVar6 + 0x33) = 0;
  *(undefined8 *)(puVar6 + 0x39) = 0;
  *(undefined8 *)(puVar6 + 0x37) = 0;
  *(undefined8 *)(puVar6 + 0x3b) = 0;
  *puVar6 = &PTR_FUN_100c0610;
  *puVar1 = &PTR_FUN_100c04a8;
  *puVar2 = &PTR_FUN_100c0484;
  *(undefined8 *)(puVar6 + 0x43) = 0;
  *(undefined8 *)(puVar6 + 0x45) = 0;
  puVar6[0x47] = 0;
  *(undefined8 *)(puVar6 + 0x49) = 1;
  *(undefined8 *)(puVar6 + 0x4b) = 0;
  *(undefined8 *)(puVar6 + 0x4d) = 0;
  *(undefined8 *)(puVar6 + 0x4f) = 0;
  *(undefined8 *)(puVar6 + 0x51) = 0;
  *(undefined1 *)((int)puVar6 + 0x14e) = param_1;
  *(undefined1 *)((int)puVar6 + 0x14f) = 0;
  *(undefined1 *)((int)puVar6 + 0x151) = 0;
  *(undefined8 *)(puVar6 + 0x3f) = 0;
  *(undefined8 *)(puVar6 + 0x3d) = 0;
  *(undefined8 *)(puVar6 + 0x41) = 0;
  if (DAT_100d1a6c == 0) {
    DAT_100d1a6c = FUN_1009ed10(0x100);
    DAT_100d1a68 = 0x40;
    if (DAT_100d1a6c != 0) goto LAB_10038fc4;
LAB_10038fb4:
    bVar5 = false;
  }
  else {
LAB_10038fc4:
    if (DAT_100d1a68 == DAT_100d1a5c) {
      iVar9 = DAT_100d1a68 << 3;
      if ((DAT_100d1a68 & 0x7fffffff) >> 0x1d != 0) {
        iVar9 = -1;
      }
      iVar7 = FUN_1009ed10(iVar9);
      iVar9 = DAT_100d1a6c;
      if (iVar7 == 0) goto LAB_10038fb4;
      FUN_1009f000(iVar7,DAT_100d1a6c,((ulonglong)DAT_100d1a68 & 0x3fffffff) << 2);
      FUN_1009ed30(iVar9);
      DAT_100d1a68 = DAT_100d1a68 << 1;
      puVar4 = (undefined4 *)(iVar7 + DAT_100d1a5c * 4);
      DAT_100d1a6c = iVar7;
    }
    else {
      if (DAT_100d1a5c == 0) {
        DAT_100d1750 = 0;
        DAT_100d1758 = 0;
        FUN_1009ed30(0);
      }
      puVar4 = (undefined4 *)(DAT_100d1a6c + DAT_100d1a5c * 4);
    }
    *puVar4 = puVar6;
    DAT_100d1a5c = DAT_100d1a5c + 1;
    bVar5 = true;
  }
  *(bool *)(puVar6 + 0x54) = bVar5;
  if (bVar5) {
    FUN_100438a0(puVar3,&DAT_100bfab0,0);
    FUN_100438a0(puVar3,&DAT_100bf8a0,puVar6 + 1);
    uVar8 = 0;
    FUN_100438a0(puVar3,&DAT_100bf8b0,0);
    FUN_100438a0(puVar3,&DAT_100bf8c0,uVar8 & 0xffffffff);
    FUN_100438a0(puVar3,&DAT_100bf8d0,puVar6 + 2);
    FUN_100438a0(puVar3,&DAT_100bf860,0);
  }
  *(undefined8 *)(puVar6 + 0x56) = 0;
  *(undefined8 *)(puVar6 + 0x58) = 0;
  *puVar6 = &PTR_FUN_100c04fc;
  *puVar1 = &PTR_FUN_100c04a8;
  *puVar2 = &PTR_FUN_100c0484;
  puVar6[0x55] = &PTR_FUN_100c0428;
  *(undefined8 *)(puVar6 + 0x5a) = 0;
  *(undefined8 *)(puVar6 + 0x5c) = 0;
  puVar6[0x5e] = 0;
  return puVar6;
}

