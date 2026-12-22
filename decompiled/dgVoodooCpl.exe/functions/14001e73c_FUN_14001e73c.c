/*
 * FUN_14001e73c at 14001e73c
 * ulonglong __fastcall FUN_14001e73c(uint * param_1)
 * Address ranges: 14001e73c-14001eea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_14001e73c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ulonglong uVar8;
  byte bVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  bool bVar13;
  CHAR local_b8 [136];
  
  uVar12 = 0;
  uVar4 = uVar12;
  if (param_1[1] < 5) {
    uVar4 = (ulonglong)(*param_1 < 7);
  }
  uVar8 = uVar12;
  if (param_1[2] < 5) {
    uVar8 = uVar4;
  }
  uVar4 = uVar12;
  if (param_1[3] < 0x191) {
    uVar4 = uVar8;
  }
  uVar8 = uVar12;
  if (param_1[4] < 0x191) {
    uVar8 = uVar4;
  }
  uVar1 = param_1[6];
  uVar4 = uVar12;
  if (param_1[5] < 0x191) {
    uVar4 = uVar8;
  }
  if ((uVar1 == 0) || (uVar1 == 1)) {
    bVar5 = (byte)uVar4;
  }
  else {
    if (uVar1 != 2) {
      uVar4 = uVar12;
    }
    bVar5 = (byte)uVar4;
  }
  bVar6 = 0;
  if (7 < param_1[7]) {
    bVar5 = bVar6;
  }
  bVar7 = bVar6;
  if (*(byte *)((longlong)param_1 + 0x21) < 2) {
    bVar7 = (byte)param_1[8] < 2 & bVar5;
  }
  bVar11 = 0;
  bVar5 = bVar11;
  if (*(byte *)((longlong)param_1 + 0x23) < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x22) < 2 & bVar7;
  }
  bVar7 = bVar11;
  if (*(byte *)((longlong)param_1 + 0x25) < 2) {
    bVar7 = (byte)param_1[9] < 2 & bVar5;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0x8a);
  uVar2 = *(uint *)((longlong)param_1 + 0x8e);
  if (uVar1 == 0xfffffff9) {
    if (0x400 < uVar2) goto LAB_14001e851;
LAB_14001e909:
    bVar7 = *(byte *)((longlong)param_1 + 0x26) < 2 & bVar7;
  }
  else {
    if (((0xfffffff6 < uVar1 - 1) && (uVar1 != 0xfffffff9)) ||
       ((uVar1 < 0x80000001 && ((uVar2 < 0x80000001 && (uVar2 != 0)))))) goto LAB_14001e909;
LAB_14001e851:
    bVar7 = 0;
  }
  iVar3 = *(int *)((longlong)param_1 + 0xbe);
  if (4 < *(uint *)((longlong)param_1 + 0xca)) {
    bVar7 = bVar11;
  }
  uVar4 = (ulonglong)bVar7;
  if (4 < *(uint *)((longlong)param_1 + 0xce)) {
    uVar4 = uVar12;
  }
  bVar5 = (byte)uVar4;
  if (4 < *(uint *)((longlong)param_1 + 0xd2)) {
    bVar5 = bVar11;
  }
  uVar4 = uVar12;
  if (*(uint *)((longlong)param_1 + 0xaa) < 0x11) {
    uVar4 = (ulonglong)(*(byte *)((longlong)param_1 + 0xe6) < 2 & bVar5);
  }
  uVar8 = uVar12;
  if (*(uint *)((longlong)param_1 + 0x9e) < 0x11) {
    uVar8 = uVar4;
  }
  uVar4 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0xc2) & 0xfffffff8) == 0) {
    uVar4 = uVar8;
  }
  uVar8 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0xc6) & 0xfffffffe) == 0) {
    uVar8 = uVar4;
  }
  if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) {
    uVar8 = uVar12;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xde);
  uVar4 = 1;
  if (uVar1 != 0) {
    uVar4 = (ulonglong)uVar1;
  }
  if (5000 < (uint)(*(uint *)((longlong)param_1 + 0xda) / uVar4)) {
    FUN_140014854(*(uint *)((longlong)param_1 + 0xda),uVar1,local_b8);
    uVar8 = 0;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x27);
  uVar4 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0xe2) & 0xfffffffc) == 0) {
    uVar4 = uVar8;
  }
  bVar5 = 0;
  if (iVar3 == 0) {
LAB_14001ea8f:
    uVar8 = uVar4;
    if ((*(int *)((longlong)param_1 + 0x2b) != 0x200000) &&
       (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0x400000)) {
      uVar8 = uVar4;
    }
    bVar11 = (byte)uVar8;
    if (((*(int *)((longlong)param_1 + 0x2f) != 0x100000) &&
        (*(int *)((longlong)param_1 + 0x2f) != 0x200000)) &&
       (*(int *)((longlong)param_1 + 0x2f) != 0x400000)) {
      bVar11 = bVar5;
    }
LAB_14001eac9:
    if (*(int *)((longlong)param_1 + 0x33) != 1) {
      bVar11 = bVar5;
    }
  }
  else {
    if (iVar3 == 1) {
LAB_14001ea54:
      uVar8 = uVar4;
      if ((*(int *)((longlong)param_1 + 0x2b) != 0x200000) &&
         (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0x400000)) {
        uVar8 = uVar4;
      }
      if (*(int *)((longlong)param_1 + 0x2f) == 0x200000) {
        bVar11 = (byte)uVar8;
      }
      else {
        uVar4 = uVar12;
        if (*(int *)((longlong)param_1 + 0x2f) == 0x400000) {
          uVar4 = uVar8;
        }
        bVar11 = (byte)uVar4;
      }
      goto LAB_14001eac9;
    }
    if (iVar3 == 2) {
LAB_14001ea0c:
      uVar8 = uVar4;
      if ((*(int *)((longlong)param_1 + 0x2b) != 0x800000) &&
         (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0xc00000)) {
        uVar8 = uVar4;
      }
      if (((*(int *)((longlong)param_1 + 0x2f) != 0x100000) &&
          (*(int *)((longlong)param_1 + 0x2f) != 0x200000)) &&
         (*(int *)((longlong)param_1 + 0x2f) != 0x400000)) {
        uVar8 = uVar12;
      }
      bVar11 = (byte)uVar8;
      bVar13 = *(int *)((longlong)param_1 + 0x33) == 2;
LAB_14001ea47:
      if (!bVar13) {
LAB_14001e9c2:
        bVar11 = bVar5;
      }
    }
    else {
      if (iVar3 == 3) {
LAB_14001e9ca:
        uVar8 = uVar4;
        if ((*(int *)((longlong)param_1 + 0x2b) != 0x800000) &&
           (uVar8 = uVar12, *(int *)((longlong)param_1 + 0x2b) == 0x1000000)) {
          uVar8 = uVar4;
        }
        if (((*(int *)((longlong)param_1 + 0x2f) != 0x100000) &&
            (*(int *)((longlong)param_1 + 0x2f) != 0x200000)) &&
           (*(int *)((longlong)param_1 + 0x2f) != 0x400000)) {
          uVar8 = uVar12;
        }
        bVar11 = (byte)uVar8;
        bVar13 = *(int *)((longlong)param_1 + 0x33) == 1;
        goto LAB_14001ea47;
      }
      if (iVar3 == 4) {
        bVar7 = (byte)uVar4;
LAB_14001e9b8:
        bVar11 = bVar7;
        if (*(int *)((longlong)param_1 + 0x33) < 4) goto LAB_14001eacf;
        goto LAB_14001e9c2;
      }
      uVar4 = 0;
      bVar7 = 0;
      if (iVar3 == 0) goto LAB_14001ea8f;
      if (iVar3 == 1) goto LAB_14001ea54;
      if (iVar3 == 2) goto LAB_14001ea0c;
      if (iVar3 == 3) goto LAB_14001e9ca;
      bVar11 = bVar5;
      if (iVar3 == 4) goto LAB_14001e9b8;
    }
  }
LAB_14001eacf:
  uVar1 = *(uint *)((longlong)param_1 + 0x37);
  uVar2 = *(uint *)((longlong)param_1 + 0x3b);
  bVar7 = bVar5;
  if (uVar1 == 0xfffffff9) {
    if (uVar2 < 0x401) {
LAB_14001eb17:
      bVar7 = 1;
    }
  }
  else if (((0xfffffff6 < uVar1 - 1) && (uVar1 != 0xfffffff9)) ||
          ((uVar1 < 0x80000001 && ((uVar2 < 0x80000001 && (uVar2 != 0)))))) goto LAB_14001eb17;
  bVar9 = bVar6;
  if ((*(uint *)((longlong)param_1 + 0x3f) < 0x11) &&
     ((0x10117U >> (*(uint *)((longlong)param_1 + 0x3f) & 0x1f) & 1) != 0)) {
    bVar9 = bVar7 & bVar11;
  }
  if (((*(uint *)((longlong)param_1 + 0x4b) & 0xfffffcff) != 0) ||
     (*(int *)((longlong)param_1 + 0x4b) == 0x300)) {
    bVar9 = bVar6;
  }
  bVar7 = bVar5;
  if (*(byte *)((longlong)param_1 + 0x52) < 2) {
    bVar7 = (byte)param_1[0x14] < 2 & bVar9;
  }
  bVar11 = bVar5;
  if ((byte)param_1[0x15] < 2) {
    bVar11 = *(byte *)((longlong)param_1 + 0x53) < 2 & bVar7;
  }
  bVar7 = bVar5;
  if (*(byte *)((longlong)param_1 + 0x56) < 2) {
    bVar7 = *(byte *)((longlong)param_1 + 0x55) < 2 & bVar11;
  }
  if (*(byte *)((longlong)param_1 + 0x57) < 2) {
    bVar7 = *(byte *)((longlong)param_1 + 0x51) < 2 & bVar7;
  }
  else {
    bVar7 = 0;
  }
  if (2 < *(uint *)((longlong)param_1 + 0xe7)) {
    bVar7 = bVar5;
  }
  uVar4 = (ulonglong)bVar7;
  if (2 < *(uint *)((longlong)param_1 + 0xeb)) {
    uVar4 = uVar12;
  }
  if (*(uint *)((longlong)param_1 + 0xef) < 0x11) {
    bVar5 = (byte)uVar4;
  }
  uVar1 = param_1[0x19];
  bVar7 = 0;
  if (1 < (byte)param_1[0x20]) {
    bVar5 = bVar7;
  }
  uVar2 = param_1[0x1a];
  if (6 < param_1[0x16]) {
    bVar5 = bVar7;
  }
  bVar11 = 1;
  if (uVar1 == 0xfffffff9) {
    if (uVar2 < 0x401) goto LAB_14001ebf3;
  }
  else if (((0xfffffff6 < uVar1 - 1) && (uVar1 != 0xfffffff9)) ||
          ((uVar1 < 0x80000001 && ((uVar2 < 0x80000001 && (uVar2 != 0)))))) goto LAB_14001ebf3;
  bVar11 = bVar7;
LAB_14001ebf3:
  bVar9 = bVar6;
  if ((param_1[0x1b] < 0x11) && ((0x10117U >> (param_1[0x1b] & 0x1f) & 1) != 0)) {
    bVar9 = bVar11 & bVar5;
  }
  if ((0x400 < param_1[0x1e]) || ((char)param_1[0x1e] != '\0')) {
    bVar9 = bVar6;
  }
  bVar5 = bVar7;
  if (*(byte *)((longlong)param_1 + 0x81) < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x87) < 2 & -(param_1[0x1f] < 4) & bVar9;
  }
  bVar6 = bVar7;
  if ((byte)param_1[0x21] < 2) {
    bVar6 = *(byte *)((longlong)param_1 + 0x82) < 2 & bVar5;
  }
  bVar5 = bVar7;
  if (*(byte *)((longlong)param_1 + 0x86) < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x85) < 2 & bVar6;
  }
  bVar6 = bVar7;
  if ((byte)param_1[0x22] < 2) {
    bVar6 = *(byte *)((longlong)param_1 + 0x83) < 2 & bVar5;
  }
  uVar4 = (ulonglong)bVar6;
  if (3 < *(uint *)((longlong)param_1 + 0xf7)) {
    uVar4 = uVar12;
  }
  uVar8 = uVar4;
  if ((0xffff < *(uint *)((longlong)param_1 + 0xfb)) &&
     (uVar8 = uVar12, *(uint *)((longlong)param_1 + 0xfb) == 0xffffffff)) {
    uVar8 = uVar4;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x1cb);
  if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != 2)) {
    uVar8 = uVar12;
  }
  iVar3 = *(int *)((longlong)param_1 + 0x1d7);
  if (3 < *(uint *)((longlong)param_1 + 0x1cf)) {
    uVar8 = uVar12;
  }
  uVar4 = uVar12;
  if (*(uint *)((longlong)param_1 + 0x1d3) < 0x11) {
    uVar4 = uVar8;
  }
  if ((iVar3 == 0) || (iVar3 == 1)) {
    bVar5 = (byte)uVar4;
  }
  else {
    if (iVar3 != 2) {
      uVar4 = uVar12;
    }
    bVar5 = (byte)uVar4;
  }
  uVar4 = (ulonglong)bVar5;
  if (3 < *(uint *)((longlong)param_1 + 0x1db)) {
    uVar4 = uVar12;
  }
  bVar5 = (byte)uVar4;
  if (((*(int *)((longlong)param_1 + 0x1e7) - 0x100U & 0xfffffcff) != 0) ||
     (*(int *)((longlong)param_1 + 0x1e7) == 0x300)) {
    bVar5 = 0;
  }
  bVar6 = bVar7;
  if (*(uint *)((longlong)param_1 + 0x1eb) < 9) {
    bVar6 = bVar5;
  }
  bVar5 = bVar7;
  if ((byte)param_1[0x7d] < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 499) < 2 & bVar6;
  }
  bVar6 = bVar7;
  if (*(byte *)((longlong)param_1 + 0x1f6) < 2) {
    bVar6 = *(byte *)((longlong)param_1 + 0x1f5) < 2 & bVar5;
  }
  bVar5 = bVar7;
  if ((byte)param_1[0x7e] < 2) {
    bVar5 = *(byte *)((longlong)param_1 + 0x1f7) < 2 & bVar6;
  }
  if (*(byte *)((longlong)param_1 + 0x1fa) < 2) {
    uVar4 = (ulonglong)(*(byte *)((longlong)param_1 + 0x1f9) < 2 & bVar5);
  }
  else {
    uVar4 = 0;
  }
  if (2 < *(uint *)((longlong)param_1 + 0x1df)) {
    uVar4 = uVar12;
  }
  uVar8 = uVar12;
  uVar10 = uVar12;
  if ((*(uint *)((longlong)param_1 + 0x1e3) & 0xfffffff8) == 0) {
    uVar10 = uVar4;
  }
  do {
    uVar1 = *(uint *)((longlong)param_1 + uVar8 * 0xc + 0x10b);
    if (uVar1 == 0xffffffff) {
      uVar1 = *(uint *)((longlong)param_1 + uVar8 * 0xc + 0x10f);
      if ((uVar1 < 0x100) || (uVar1 - 0x102 < 0xfffffefd)) {
LAB_14001ee48:
        uVar10 = 0;
      }
    }
    else if ((0x80000000 < uVar1) ||
            (0x80000000 < *(uint *)((longlong)param_1 + uVar8 * 0xc + 0x10f))) goto LAB_14001ee48;
    uVar8 = uVar8 + 1;
    if (uVar8 == 0x10) {
      if (*(uint *)((longlong)param_1 + 0x1ff) < 3) {
        bVar7 = *(uint *)((longlong)param_1 + 0x1fb) < 3 & (byte)uVar10;
      }
      uVar4 = uVar12;
      if (*(uint *)((longlong)param_1 + 0x207) < 3) {
        uVar4 = (ulonglong)(*(uint *)((longlong)param_1 + 0x203) < 3 & bVar7);
      }
      if (1 < *(byte *)((longlong)param_1 + 0x20b)) {
        uVar4 = uVar12;
      }
      return uVar4;
    }
  } while( true );
}

