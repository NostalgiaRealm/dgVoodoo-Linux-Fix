/*
 * FUN_180209568 at 180209568
 * undefined FUN_180209568(void)
 * Address ranges: 180209568-1802098b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180209568(longlong param_1,longlong *param_2,int param_3,longlong param_4,undefined8 param_5)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  code *pcVar7;
  byte bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar15;
  
  *param_2 = 0;
  param_2[1] = 0;
  iVar3 = *(int *)(param_1 + 0x34);
  param_2[2] = 0;
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  if (iVar3 != 0) {
    return param_2;
  }
  if (*(longlong *)(param_1 + 0x48) == 0) {
    if (*(longlong *)(param_1 + 0x80) == 0) {
LAB_1802096b4:
      if ((*(int *)(param_1 + 0x60) != 0) || (uVar9 = FUN_1802098f0(param_1), (uVar9 & 1) != 0)) {
        *(undefined8 *)
         (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) =
             *(undefined8 *)(param_1 + 0x18);
        *(undefined8 *)
         (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) =
             *(undefined8 *)(param_1 + 0x20);
        lVar13 = *(longlong *)(param_1 + 0x58);
        uVar2 = *(int *)(param_1 + 0x30) + 0xffU & 0xffffff00;
        if (uVar2 * 0x400 <
            *(int *)(lVar13 + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x18) + uVar2) {
          uVar2 = *(uint *)(param_1 + 0x68) + 1;
          uVar4 = *(uint *)(param_1 + 0x60);
          if (uVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x180209734);
            (*pcVar7)();
          }
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = uVar2 / uVar4;
          }
          uVar2 = uVar2 - uVar5 * uVar4;
          uVar9 = (ulonglong)uVar2;
          if (*(longlong *)(lVar13 + uVar9 * 0x30 + 0x20) != 0) {
            (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            uVar11 = (*extraout_x11_01)();
            if (*(ulonglong *)(lVar13 + uVar9 * 0x30 + 0x28) <= uVar11) {
              *(uint *)(param_1 + 0x68) = uVar2;
              *(undefined4 *)(*(longlong *)(param_1 + 0x58) + uVar9 * 0x30 + 0x18) = 0;
              goto LAB_1802097ec;
            }
          }
          uVar9 = FUN_1802098f0(param_1);
          if ((uVar9 & 1) == 0) goto LAB_18020984c;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        }
LAB_1802097ec:
        lVar15 = *(longlong *)(param_1 + 0x58);
        lVar12 = (ulonglong)*(uint *)(param_1 + 0x68) * 0x30;
        plVar1 = (longlong *)(lVar12 + lVar15);
        lVar12 = lVar12 + 0x18;
        lVar13 = plVar1[2];
        *(longlong *)(param_1 + 0x80) = lVar13;
        uVar2 = *(uint *)(lVar12 + lVar15);
        param_2[2] = lVar13;
        lVar13 = *plVar1 + (ulonglong)uVar2;
        *(longlong *)(param_1 + 0x70) = lVar13;
        lVar14 = plVar1[1] + (ulonglong)*(uint *)(lVar12 + lVar15);
        *(longlong *)(param_1 + 0x78) = lVar14;
        *param_2 = lVar13;
        param_2[1] = lVar14;
        *(uint *)(lVar12 + lVar15) =
             (*(int *)(param_1 + 0x30) + 0xffU & 0xffffff00) + *(int *)(lVar12 + lVar15);
      }
    }
    else if (param_3 == 1) {
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) =
           *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) =
           *(undefined8 *)(param_1 + 0x20);
      lVar13 = *(longlong *)(param_1 + 0x78);
      *param_2 = *(longlong *)(param_1 + 0x70);
      param_2[1] = lVar13;
      param_2[2] = *(longlong *)(param_1 + 0x80);
    }
    else if (param_3 == 2) goto LAB_1802096b4;
LAB_18020984c:
    if (*(longlong *)(param_1 + 0x80) != 0) {
      *(longlong *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) =
           param_4;
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) =
           param_5;
    }
    goto LAB_18020987c;
  }
  if (*(longlong *)(param_1 + 0x78) == 0) {
LAB_1802095fc:
    if (*(longlong *)(param_1 + 0x78) != 0) {
      FUN_180208a18(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x30),
                    *(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x88),
                    *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20));
    }
    bVar8 = FUN_180208738(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x30),
                          param_1 + 0x70);
    if (((bVar8 & 1) == 0) && (*(longlong *)(param_1 + 0x50) != 0)) {
      uVar10 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_00)(uVar10,*(undefined4 *)(param_1 + 0x10));
      bVar8 = FUN_180208738(*(undefined8 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x30),
                            param_1 + 0x70);
    }
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    if (bVar8 == 0) goto LAB_18020987c;
  }
  else {
    if (param_3 == 1) {
      lVar13 = *(longlong *)(param_1 + 0x70);
      param_2[2] = *(longlong *)(param_1 + 0x78);
      *param_2 = *(longlong *)(param_1 + 0x80);
      param_2[1] = lVar13;
      goto LAB_18020987c;
    }
    if (param_3 != 2) goto LAB_18020987c;
    if (*(longlong *)(param_1 + 0x18) != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar9 = (*extraout_x11)();
      if (uVar9 < *(ulonglong *)(param_1 + 0x20)) goto LAB_1802095fc;
    }
    if (*(longlong *)(param_1 + 0x18) == 0) goto LAB_1802095fc;
  }
  lVar13 = *(longlong *)(param_1 + 0x70);
  lVar14 = *(longlong *)(param_1 + 0x80);
  param_2[2] = *(longlong *)(param_1 + 0x78);
  *param_2 = lVar14;
  param_2[1] = lVar13;
LAB_18020987c:
  if (param_4 != 0) {
    *(longlong *)(param_1 + 0x18) = param_4;
    *(undefined8 *)(param_1 + 0x20) = param_5;
  }
  if (param_2[2] != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  return param_2;
}

