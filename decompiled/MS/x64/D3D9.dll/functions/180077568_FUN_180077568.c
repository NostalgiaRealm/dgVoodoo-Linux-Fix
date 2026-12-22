/*
 * FUN_180077568 at 180077568
 * undefined __fastcall FUN_180077568(undefined8 param_1, longlong param_2)
 * Address ranges: 180077568-1800778aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180077568(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  
  FUN_1800835b4(param_1,param_2);
  bVar8 = 7;
  uVar6 = *(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x44);
  FUN_18007d6e8(param_1,param_2,0,7);
  if ((((*(char *)(param_2 + 0x1c2) != '\0') || (*(char *)(param_2 + 0x1c4) != '\0')) ||
      ((*(uint *)(param_2 + 0x520) >> 9 & 1) != 0)) && ((*(byte *)(param_2 + 0x1ac) & 4) != 0)) {
    FUN_18007d6e8(param_1,param_2,3,bVar8);
  }
  if ((uVar6 & 0x200000) != 0) {
    if ((*(uint *)(param_2 + 0x1ac) & 0x10000) != 0) {
      FUN_18007d6e8(param_1,param_2,0xf,7);
    }
    if (((*(char *)(param_2 + 0x1c2) != '\0') || (*(char *)(param_2 + 0x1c4) != '\0')) &&
       ((*(uint *)(param_2 + 0x1ac) & 0x20000) != 0)) {
      FUN_18007d6e8(param_1,param_2,0x10,7);
    }
  }
  if ((*(uint *)(param_2 + 0x1ac) & 0x800) != 0) {
    FUN_18007d6e8(param_1,param_2,1,1);
  }
  if ((*(uint *)(param_2 + 0x1ac) & 0x1000) != 0) {
    FUN_18007d6e8(param_1,param_2,1,2);
  }
  if ((*(uint *)(param_2 + 0x1ac) & 0x2000) != 0) {
    FUN_18007d6e8(param_1,param_2,1,4);
  }
  if ((*(byte *)(param_2 + 0x1ac) & 2) != 0) {
    FUN_18007d6e8(param_1,param_2,6,8);
  }
  uVar6 = 0;
  do {
    puVar1 = *(uint **)(param_2 + 0x1b0);
    uVar5 = (ulonglong)uVar6;
    if (((puVar1[8] & puVar1[3]) >> ((byte)uVar6 & 0x1f) & 7) == 0) {
      uVar7 = (puVar1[5] & puVar1[4] & *puVar1) >> ((byte)uVar6 & 0x1f) & 7;
      uVar5 = (ulonglong)uVar7;
      if ((*(uint *)(param_2 + 0x1ac) & 8 << (sbyte)uVar7) != 0) {
        uVar3 = 4 - ((puVar1[6] & puVar1[1]) >> (sbyte)uVar7 * '\x03' & 7);
        uVar5 = (ulonglong)uVar3;
        FUN_18007d6e8(uVar5,param_2,uVar7 + 7,(byte)(0xf >> ((byte)uVar3 & 0x1f)));
      }
    }
    uVar6 = uVar6 + 3;
  } while (uVar6 != 0x18);
  if (*(char *)(param_2 + 0x1c9) == '\0') {
    if ((*(byte *)(param_2 + 0x1ac) & 1) != 0) {
      FUN_18007d6e8(uVar5,param_2,5,0xf);
    }
    if ((*(byte *)(param_2 + 0x1ac) & 0x80) == 0) goto LAB_18007785f;
LAB_180077854:
    bVar8 = 7;
  }
  else {
    iVar2 = 0;
    do {
      iVar4 = iVar2;
      if ((*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x28) >> ((byte)iVar4 & 0x1f) & 7) != 0) {
        *(undefined1 *)(param_2 + 0x1ca) = 1;
      }
      iVar2 = iVar4 + 3;
    } while (iVar4 + 3 != 0x18);
    if ((*(byte *)(param_2 + 0x1ac) & 1) != 0) {
      uVar6 = iVar4 - 0x10;
      if (((byte)*(undefined4 *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 3) == 1) {
        FUN_18007d6e8(0x18,param_2,uVar6,7);
      }
      uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0xffffffffffffff0c;
      if ((char)uVar5 == '\x04') {
        FUN_18007d6e8(uVar5,param_2,uVar6,7);
      }
      uVar7 = *(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0x30;
      if (*(char *)(param_2 + 0x1ca) == '\0') {
        if (uVar7 == 0x10) {
          bVar8 = 8;
          uVar5 = 0x10;
          goto LAB_1800777a1;
        }
      }
      else {
        if (uVar7 == 0x10) {
          FUN_18007d6e8(0x10,param_2,uVar6,0xf);
        }
        uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0xffffffffffffffc0;
        if ((char)uVar5 == '@') {
          bVar8 = 7;
LAB_1800777a1:
          FUN_18007d6e8(uVar5,param_2,uVar6,bVar8);
        }
      }
    }
    if ((*(byte *)(param_2 + 0x1ac) & 2) == 0) goto LAB_18007785f;
    uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0xffffffffffffff03;
    if ((char)uVar5 == '\x02') {
      FUN_18007d6e8(uVar5,param_2,6,7);
    }
    uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0xffffffffffffff0c;
    if ((char)uVar5 == '\b') {
      FUN_18007d6e8(uVar5,param_2,6,7);
    }
    uVar6 = *(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0x30;
    if (*(char *)(param_2 + 0x1ca) != '\0') {
      if (uVar6 == 0x20) {
        FUN_18007d6e8(0x20,param_2,6,0xf);
      }
      uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x1b0) + 0x2c) & 0xffffffffffffffc0;
      if ((char)uVar5 != -0x80) goto LAB_18007785f;
      goto LAB_180077854;
    }
    if (uVar6 != 0x20) goto LAB_18007785f;
    bVar8 = 8;
    uVar5 = 0x20;
  }
  FUN_18007d6e8(uVar5,param_2,6,bVar8);
LAB_18007785f:
  if ((*(uint *)(param_2 + 0x520) >> 9 & 1) != 0) {
    for (uVar5 = 0; (uint)uVar5 < *(uint *)(param_2 + 0x158); uVar5 = (ulonglong)((uint)uVar5 + 1))
    {
      if (*(char *)(param_2 + 0x146 + uVar5) == '\x03') {
        *(undefined1 *)((ulonglong)*(uint *)(param_2 + 0x158) + 0x146 + param_2) = 0x11;
        *(int *)(param_2 + 0x158) = *(int *)(param_2 + 0x158) + 1;
        *(undefined1 *)(param_2 + 0x145) = 7;
        return;
      }
    }
  }
  return;
}

