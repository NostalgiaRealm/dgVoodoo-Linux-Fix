/*
 * FUN_180037098 at 180037098
 * undefined __fastcall FUN_180037098(ushort * param_1, short param_2, ushort param_3)
 * Address ranges: 180037098-1800373a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180037098(ushort *param_1,short param_2,ushort param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  bool bVar5;
  
  if ((*param_1 & 0xdf0) == 0) {
LAB_180037282:
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
LAB_18003729d:
    if ((uVar1 == 0) || (uVar1 == 0x200)) goto LAB_1800371a7;
LAB_1800372b4:
    puVar4 = param_1 + 1;
    if ((((*puVar4 & 0xff0) != 0x100) || ((uVar2 & 0xdf0) != 0)) &&
       (((uVar2 & 0xff0) != 0x100 || ((*puVar4 & 0xdf0) != 0)))) goto LAB_1800371a7;
    param_1[2] = 0;
    if ((param_1[3] & 0xdf0) != 0) {
      *puVar4 = *param_1;
      *param_1 = 0x100;
      return;
    }
    param_1[3] = *param_1;
    uVar2 = 0;
    *puVar4 = 0;
    *param_1 = 0;
  }
  else {
    puVar4 = param_1 + 1;
    uVar3 = *puVar4;
    if (((uVar3 & 0xdf0) == 0) && ((param_1[2] & 0xdf0) == 0)) goto LAB_180037282;
    uVar2 = param_1[2];
    if (((uVar3 ^ uVar2) & 0xf0ff) == 0) {
      if ((uVar3 & 0xf00) == 0x200) {
        bVar5 = (uVar2 & 0xf00) == 0;
      }
      else {
        if ((uVar3 & 0xf00) != 0) goto LAB_18003714d;
        bVar5 = (uVar2 & 0xf00) == 0x200;
      }
      if (bVar5) goto LAB_180037282;
    }
LAB_18003714d:
    uVar3 = *param_1;
    uVar1 = uVar3 & 0xff0;
    if (uVar1 != 0x100) goto LAB_18003729d;
    if (((uVar2 & 0xdf0) != 0) || ((param_1[3] & 0xdf0) != 0)) {
      if (((*puVar4 & 0xdf0) == 0) && ((param_1[3] & 0xdf0) == 0)) {
        param_1[3] = uVar2;
        uVar3 = 0;
        param_1[2] = 0;
        uVar2 = 0;
        *param_1 = 0;
        goto LAB_1800371a7;
      }
      goto LAB_1800372b4;
    }
    uVar3 = 0;
    param_1[3] = *puVar4;
    *puVar4 = 0;
    *param_1 = 0;
LAB_1800371a7:
    if (((uVar3 & 0xff0) != 0) && ((uVar3 & 0xff0) != 0x200)) {
      return;
    }
  }
  if ((param_1[1] & 0xdf0) != 0) {
    return;
  }
  if ((uVar2 & 0xdf0) != 0) {
    return;
  }
  if ((char)param_1[4] != '\0') {
    return;
  }
  uVar3 = param_1[3];
  if (param_2 == 0) {
    uVar2 = uVar3 & 0xf00;
    if (uVar2 == 0x200) {
LAB_18003738d:
      uVar3 = 0;
      goto LAB_18003738f;
    }
    if (uVar2 == 0x300) {
      uVar3 = -(ushort)((uVar3 & 0xf0) != 0) & 0xf0;
    }
    else {
      if (uVar2 == 0x400) goto LAB_18003738d;
joined_r0x000180037378:
      if ((uVar3 & 0xf00) == 0x500) {
        return;
      }
    }
  }
  else if (param_2 == 0x100) {
    uVar2 = uVar3 & 0xf00;
    if ((uVar3 & 0xf00) == 0) {
      uVar3 = uVar3 & 0xf1ff | 0x100;
    }
    else if (uVar2 == 0x100) {
      uVar3 = uVar3 & 0xf0ff;
    }
    else {
      if (uVar2 == 0x200) {
        uVar3 = 0x100;
        goto LAB_18003738f;
      }
      if (uVar2 != 0x300) {
        if (uVar2 == 0x400) {
          uVar3 = 0x100;
          goto LAB_18003738f;
        }
        goto joined_r0x000180037378;
      }
      uVar3 = (-(ushort)((uVar3 & 0xf0) != 0) & 0xfff0) + 0x100;
    }
  }
  if (uVar3 == 0xf0) {
    return;
  }
LAB_18003738f:
  param_1[5] = uVar3 | param_3;
  return;
}

