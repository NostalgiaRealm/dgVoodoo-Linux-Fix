/*
 * FUN_18005938c at 18005938c
 * ulonglong __fastcall FUN_18005938c(undefined8 param_1, int * param_2)
 * Address ranges: 18005938c-180059676
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18005938c(undefined8 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  iVar1 = param_2[8];
  uVar3 = 1;
  uVar2 = param_2[9];
  if (param_2[9] == 0) {
    uVar2 = 1;
  }
  uVar4 = (ulonglong)uVar2;
  uVar5 = 2;
  if (iVar1 < 0x3b) {
    if (iVar1 == 0x3a) goto LAB_1800594c2;
    if (iVar1 < 0x1e) {
      if (iVar1 != 0x1d) {
        if (iVar1 < 0x10) {
          if (iVar1 != 0xf) {
            if (iVar1 < 9) {
              if (iVar1 != 8) {
                if (((iVar1 == 1) || (iVar1 == 2)) || ((iVar1 == 3 || (iVar1 == 4)))) {
                  uVar3 = 0x10;
                  goto LAB_1800594c5;
                }
                if (((iVar1 != 5) && (iVar1 != 6)) && (uVar3 = 1, iVar1 != 7)) goto LAB_1800594c5;
              }
              uVar3 = 0xc;
              goto LAB_1800594c5;
            }
            iVar1 = iVar1 + -9;
LAB_180059413:
            if (((iVar1 != 0) && (iVar1 != 1)) &&
               (((iVar1 != 2 && ((iVar1 != 3 && (iVar1 != 4)))) && (iVar1 != 5))))
            goto LAB_1800594c5;
          }
        }
        else {
          if (0x16 < iVar1) {
            iVar1 = iVar1 + -0x17;
            bVar6 = iVar1 == 0;
            goto LAB_180059469;
          }
          if (iVar1 != 0x16) {
            iVar1 = iVar1 + -0x10;
            goto LAB_180059413;
          }
        }
        uVar3 = 8;
        goto LAB_1800594c5;
      }
    }
    else {
      if (0x2c < iVar1) {
        if (iVar1 < 0x34) {
          if (iVar1 != 0x33) {
            if (((iVar1 == 0x2d) || (iVar1 == 0x2e)) || (iVar1 = iVar1 + -0x2f, iVar1 == 0))
            goto LAB_18005949c;
LAB_1800594b3:
            iVar1 = iVar1 + -1;
            if (iVar1 != 0) goto LAB_1800594b8;
          }
        }
        else if (((iVar1 != 0x34) && (iVar1 != 0x35)) && (iVar1 = iVar1 + -0x36, iVar1 != 0))
        goto LAB_1800594b3;
        goto LAB_1800594c2;
      }
      if (iVar1 != 0x2c) {
        if (iVar1 < 0x26) {
          if ((iVar1 == 0x25) || (iVar1 == 0x1e)) goto LAB_18005949c;
          iVar1 = iVar1 + -0x1f;
          bVar6 = iVar1 == 0;
        }
        else {
          iVar1 = iVar1 + -0x26;
          bVar6 = iVar1 == 0;
        }
LAB_180059469:
        if ((((!bVar6) && (iVar1 != 1)) && (iVar1 != 2)) && ((iVar1 != 3 && (iVar1 != 4)))) {
          bVar6 = iVar1 == 5;
          goto LAB_180059482;
        }
      }
    }
LAB_18005949c:
    uVar3 = 4;
  }
  else {
    if (iVar1 < 0x58) {
      if (iVar1 != 0x57) {
        if (0x49 < iVar1) {
          if (iVar1 < 0x51) goto LAB_1800594c5;
          iVar1 = iVar1 + -0x51;
          goto LAB_1800595ce;
        }
        if (iVar1 == 0x49) goto LAB_1800594c5;
        if (iVar1 < 0x43) {
          if ((iVar1 == 0x42) || (iVar1 != 0x3b)) goto LAB_1800594c5;
          goto LAB_1800594c2;
        }
        if ((iVar1 != 0x43) && ((iVar1 != 0x44 && (iVar1 != 0x45)))) goto LAB_1800594c5;
      }
      goto LAB_18005949c;
    }
    if (iVar1 < 0x67) {
      if (((iVar1 == 0x66) || (0x5f < iVar1)) || (iVar1 == 0x5f)) goto LAB_1800594c5;
      if (((iVar1 == 0x58) || (iVar1 == 0x59)) ||
         ((iVar1 == 0x5a || ((iVar1 == 0x5b || (iVar1 == 0x5c)))))) goto LAB_18005949c;
      bVar6 = iVar1 == 0x5d;
LAB_180059482:
      if (!bVar6) goto LAB_1800594c5;
      goto LAB_18005949c;
    }
    if (iVar1 < 0x6e) goto LAB_1800594c5;
    iVar1 = iVar1 + -0x6e;
LAB_1800595ce:
    if ((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 = iVar1 + -3, iVar1 == 0))
    goto LAB_1800594c5;
LAB_1800594b8:
    if ((iVar1 != 1) && (iVar1 != 2)) goto LAB_1800594c5;
LAB_1800594c2:
    uVar3 = uVar5;
  }
LAB_1800594c5:
  iVar1 = *param_2;
  if (iVar1 == 1) {
    uVar4 = uVar3 * *(longlong *)(param_2 + 4);
  }
  else if (iVar1 == 2) {
    uVar4 = uVar3 * *(longlong *)(param_2 + 4) * uVar4;
  }
  else if (iVar1 == 3) {
    uVar5 = 4;
    uVar4 = (ulonglong)(uint)param_2[6] * *(longlong *)(param_2 + 4) * uVar3 * uVar4;
  }
  else if (iVar1 == 4) {
    uVar5 = 8;
    uVar4 = (ulonglong)*(ushort *)(param_2 + 7) * (ulonglong)(uint)param_2[6] *
            *(longlong *)(param_2 + 4) * uVar3 * uVar4;
  }
  else {
    uVar4 = 0;
  }
  uVar3 = uVar4;
  if (1 < *(ushort *)((longlong)param_2 + 0x1e)) {
    uVar2 = 1;
    do {
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 / uVar5;
      uVar3 = uVar3 + uVar4;
    } while (uVar2 < *(ushort *)((longlong)param_2 + 0x1e));
  }
  return uVar3;
}

