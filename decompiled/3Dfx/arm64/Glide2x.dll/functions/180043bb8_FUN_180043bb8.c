/*
 * FUN_180043bb8 at 180043bb8
 * longlong * __cdecl FUN_180043bb8(longlong param_1, longlong * param_2, int param_3, longlong param_4, undefined8 param_5)
 * Address ranges: 180043bb8-180043ecf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180043bb8(longlong param_1,longlong *param_2,int param_3,longlong param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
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
  iVar1 = *(int *)(param_1 + 0x34);
  param_2[2] = 0;
  if (iVar1 != 0) {
    return param_2;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    if (*(longlong *)(param_1 + 0x78) == 0) {
LAB_180043c38:
      if (*(longlong *)(param_1 + 0x78) != 0) {
        FUN_180058da8(*(longlong *)(param_1 + 0x48),*(int *)(param_1 + 0x30),
                      *(undefined8 *)(param_1 + 0x80),*(ulonglong *)(param_1 + 0x88),
                      *(longlong **)(param_1 + 0x18),*(ulonglong *)(param_1 + 0x20));
      }
      bVar5 = FUN_180058ae0(*(longlong **)(param_1 + 0x48),*(uint *)(param_1 + 0x30),
                            (longlong *)(param_1 + 0x70));
      if ((!bVar5) && (puVar8 = *(undefined8 **)(param_1 + 0x50), puVar8 != (undefined8 *)0x0)) {
        (**(code **)*puVar8)(puVar8,*(undefined4 *)(param_1 + 0x10));
        bVar5 = FUN_180058ae0(*(longlong **)(param_1 + 0x48),*(uint *)(param_1 + 0x30),
                              (longlong *)(param_1 + 0x70));
      }
      *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
      if (bVar5 == false) goto LAB_180043e98;
    }
    else {
      if (param_3 == 1) {
        lVar12 = *(longlong *)(param_1 + 0x70);
        param_2[2] = *(longlong *)(param_1 + 0x78);
        *param_2 = *(longlong *)(param_1 + 0x80);
        param_2[1] = lVar12;
        goto LAB_180043e98;
      }
      if (param_3 != 2) goto LAB_180043e98;
      if (((*(longlong **)(param_1 + 0x18) != (longlong *)0x0) &&
          (uVar7 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x40))(),
          uVar7 < *(ulonglong *)(param_1 + 0x20))) || (*(longlong *)(param_1 + 0x18) == 0))
      goto LAB_180043c38;
    }
    lVar12 = *(longlong *)(param_1 + 0x70);
    lVar13 = *(longlong *)(param_1 + 0x80);
    param_2[2] = *(longlong *)(param_1 + 0x78);
    *param_2 = lVar13;
    param_2[1] = lVar12;
    goto LAB_180043e98;
  }
  if (*(longlong *)(param_1 + 0x80) == 0) {
LAB_180043ce4:
    if ((*(int *)(param_1 + 0x60) != 0) || (uVar6 = FUN_180043f08(param_1), (uVar6 & 1) != 0)) {
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) =
           *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)
       (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) =
           *(undefined8 *)(param_1 + 0x20);
      lVar12 = *(longlong *)(param_1 + 0x58);
      uVar6 = *(int *)(param_1 + 0x30) + 0xffU & 0xffffff00;
      if (uVar6 * 0x400 <
          *(int *)(lVar12 + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x18) + uVar6) {
        uVar6 = *(uint *)(param_1 + 0x68) + 1;
        uVar2 = *(uint *)(param_1 + 0x60);
        if (uVar2 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180043d64);
          (*pcVar4)();
        }
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = uVar6 / uVar2;
        }
        uVar6 = uVar6 - uVar3 * uVar2;
        uVar7 = (ulonglong)uVar6;
        plVar9 = *(longlong **)(lVar12 + uVar7 * 0x30 + 0x20);
        if ((plVar9 == (longlong *)0x0) ||
           (uVar10 = (**(code **)(*plVar9 + 0x40))(),
           uVar10 < *(ulonglong *)(lVar12 + uVar7 * 0x30 + 0x28))) {
          uVar6 = FUN_180043f08(param_1);
          if ((uVar6 & 1) == 0) goto LAB_180043e68;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
        }
        else {
          *(uint *)(param_1 + 0x68) = uVar6;
          *(undefined4 *)(*(longlong *)(param_1 + 0x58) + uVar7 * 0x30 + 0x18) = 0;
        }
      }
      lVar14 = *(longlong *)(param_1 + 0x58);
      lVar11 = (ulonglong)*(uint *)(param_1 + 0x68) * 0x30;
      plVar9 = (longlong *)(lVar11 + lVar14);
      lVar11 = lVar11 + 0x18;
      lVar12 = plVar9[2];
      *(longlong *)(param_1 + 0x80) = lVar12;
      uVar6 = *(uint *)(lVar11 + lVar14);
      param_2[2] = lVar12;
      lVar12 = *plVar9 + (ulonglong)uVar6;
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
  else if (param_3 == 2) goto LAB_180043ce4;
LAB_180043e68:
  if (*(longlong *)(param_1 + 0x80) != 0) {
    *(longlong *)
     (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x20) = param_4;
    *(undefined8 *)
     (*(longlong *)(param_1 + 0x58) + (ulonglong)*(uint *)(param_1 + 0x68) * 0x30 + 0x28) = param_5;
  }
LAB_180043e98:
  if (param_4 != 0) {
    *(longlong *)(param_1 + 0x18) = param_4;
    *(undefined8 *)(param_1 + 0x20) = param_5;
  }
  if (param_2[2] != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  }
  return param_2;
}

