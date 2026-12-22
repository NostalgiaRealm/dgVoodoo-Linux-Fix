/*
 * FUN_1800ea9b0 at 1800ea9b0
 * undefined FUN_1800ea9b0(void)
 * Address ranges: 1800ea9b0-1800eacc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800ea9b0(longlong param_1,longlong *param_2,int param_3,longlong param_4,undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  byte bVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = *(int *)(param_1 + 0x34);
  param_2[2] = 0;
  if (iVar2 != 0) {
    return param_2;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    if (*(longlong *)(param_1 + 0x78) == 0) {
LAB_1800eaa30:
      if (*(longlong *)(param_1 + 0x78) != 0) {
        FUN_1800ec2c0(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x30),
                      *(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88),
                      *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
      }
      bVar6 = FUN_1800ebff8(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x30),
                            param_1 + 0x70);
      if (((bVar6 & 1) == 0) &&
         (puVar8 = *(undefined8 **)(param_1 + 0x50), puVar8 != (undefined8 *)0x0)) {
        (**(code **)*puVar8)(puVar8,*(undefined4 *)(param_1 + 0x10));
        bVar6 = FUN_1800ebff8(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x30),
                              param_1 + 0x70);
      }
      *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
      if (bVar6 == 0) goto LAB_1800eac90;
    }
    else {
      if (param_3 == 1) {
        lVar12 = *(longlong *)(param_1 + 0x70);
        param_2[2] = *(longlong *)(param_1 + 0x78);
        *param_2 = *(longlong *)(param_1 + 0x80);
        param_2[1] = lVar12;
        goto LAB_1800eac90;
      }
      if (param_3 != 2) goto LAB_1800eac90;
      if (((*(longlong **)(param_1 + 0x18) != (longlong *)0x0) &&
          (uVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x40))(),
          uVar7 < *(ulonglong *)(param_1 + 0x20))) || (*(longlong *)(param_1 + 0x18) == 0))
      goto LAB_1800eaa30;
    }
    lVar12 = *(longlong *)(param_1 + 0x70);
    lVar13 = *(longlong *)(param_1 + 0x80);
    param_2[2] = *(longlong *)(param_1 + 0x78);
    *param_2 = lVar13;
    param_2[1] = lVar12;
    goto LAB_1800eac90;
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
LAB_1800eaadc:
    if ((*(int *)(param_1 + 0x60) != 0) || (uVar7 = FUN_1800ead00(param_1), (uVar7 & 1) != 0)) {
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) =
           *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) =
           *(undefined8 *)(param_1 + 0x20);
      lVar12 = *(longlong *)(param_1 + 0x58);
      uVar1 = *(int *)(param_1 + 0x30) + 0xffU & 0xffffff00;
      if (uVar1 * 0x400 <
          *(int *)(lVar12 + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x18) + uVar1) {
        uVar1 = *(uint *)(param_1 + 0x68) + 1;
        uVar3 = *(uint *)(param_1 + 0x60);
        if (uVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0xf004,0x1800eab5c);
          (*pcVar5)();
        }
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar1 / uVar3;
        }
        uVar1 = uVar1 - uVar4 * uVar3;
        uVar7 = (ulonglong)uVar1;
        plVar9 = *(longlong **)(lVar12 + uVar7 * 0x30 + 0x20);
        if ((plVar9 == (longlong *)0x0) ||
           (uVar10 = (**(code **)(*plVar9 + 0x40))(),
           uVar10 < *(ulonglong *)(lVar12 + uVar7 * 0x30 + 0x28))) {
          uVar7 = FUN_1800ead00(param_1);
          if ((uVar7 & 1) == 0) goto LAB_1800eac60;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        }
        else {
          *(uint *)(param_1 + 0x68) = uVar1;
          *(undefined4 *)(*(longlong *)(param_1 + 0x58) + uVar7 * 0x30 + 0x18) = 0;
        }
      }
      lVar14 = *(longlong *)(param_1 + 0x58);
      lVar11 = (ulonglong)*(uint *)(param_1 + 0x68) * 0x30;
      plVar9 = (longlong *)(lVar11 + lVar14);
      lVar11 = lVar11 + 0x18;
      lVar12 = plVar9[2];
      *(longlong *)(param_1 + 0x80) = lVar12;
      uVar1 = *(uint *)(lVar11 + lVar14);
      param_2[2] = lVar12;
      lVar12 = *plVar9 + (ulonglong)uVar1;
      *(longlong *)(param_1 + 0x70) = lVar12;
      lVar13 = plVar9[1] + (ulonglong)*(uint *)(lVar11 + lVar14);
      *(longlong *)(param_1 + 0x78) = lVar13;
      *param_2 = lVar12;
      param_2[1] = lVar13;
      *(uint *)(lVar11 + lVar14) =
           (*(int *)(param_1 + 0x30) + 0xffU & 0xffffff00) + *(int *)(lVar11 + lVar14);
    }
  }
  else if (param_3 == 1) {
    *(undefined8 *)
     (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) =
         *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)
     (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) =
         *(undefined8 *)(param_1 + 0x20);
    lVar12 = *(longlong *)(param_1 + 0x78);
    *param_2 = *(longlong *)(param_1 + 0x70);
    param_2[1] = lVar12;
    param_2[2] = *(longlong *)(param_1 + 0x80);
  }
  else if (param_3 == 2) goto LAB_1800eaadc;
LAB_1800eac60:
  if (*(longlong *)(param_1 + 0x80) != 0) {
    *(longlong *)
     (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) = param_4;
    *(undefined8 *)
     (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) = param_5;
  }
LAB_1800eac90:
  if (param_4 != 0) {
    *(longlong *)(param_1 + 0x18) = param_4;
    *(undefined8 *)(param_1 + 0x20) = param_5;
  }
  if (param_2[2] != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  return param_2;
}

