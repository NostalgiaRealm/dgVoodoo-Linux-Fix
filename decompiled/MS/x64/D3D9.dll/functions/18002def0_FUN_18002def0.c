/*
 * FUN_18002def0 at 18002def0
 * bool __fastcall FUN_18002def0(void)
 * Address ranges: 18002def0-18002e087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18002def0(void)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  longlong *plVar8;
  
  if (DAT_18010fd18 != (longlong *)0x0) {
    return true;
  }
  bVar3 = false;
  DAT_18010fd20 = FUN_1800f6208();
  if (DAT_18010fd20 == (longlong *)0x0) {
    return false;
  }
  uVar1 = *(uint *)(DAT_18010fd20 + 0x100);
  plVar8 = (longlong *)(ulonglong)uVar1;
  if ((((uVar1 == 0) || (uVar1 == 3)) || (uVar1 == 5)) || (uVar1 == 6)) {
    *(undefined1 *)((longlong)DAT_18010fd20 + 0x826) = 1;
  }
  if (uVar1 - 5 < 2) {
    bVar4 = false;
    if (1 < uVar1 - 5) goto LAB_18002df65;
  }
  else {
    bVar4 = true;
LAB_18002df65:
    if ((uVar1 != 0) || (bVar5 = FUN_1800f8900(), !bVar5)) goto LAB_18002dff1;
  }
  DAT_18010fd18 = FUN_1800d6dfc(plVar8,(longlong)(DAT_18010fd20 + 0x100));
  if (DAT_18010fd18 != (longlong *)0x0) {
    lVar2 = *DAT_18010fd18;
    uVar7 = (**(code **)(*DAT_18010fd20 + 0x60))(DAT_18010fd20,&DAT_1800fb5b0);
    plVar8 = DAT_18010fd18;
    cVar6 = (**(code **)(lVar2 + 8))(DAT_18010fd18,DAT_18010fd20 + 0x100,uVar7);
    if (cVar6 == '\0') {
      plVar8 = DAT_18010fd18;
      if (DAT_18010fd18 != (longlong *)0x0) {
        (**(code **)*DAT_18010fd18)(DAT_18010fd18,1);
        plVar8 = DAT_18010fd18;
      }
      DAT_18010fd18 = (longlong *)0x0;
    }
    else {
      bVar3 = true;
    }
  }
LAB_18002dff1:
  if (((DAT_18010fd18 == (longlong *)0x0) && (bVar4)) &&
     ((DAT_18010fd18 = FUN_1800d6a34(plVar8,(int *)(DAT_18010fd20 + 0x100)),
      DAT_18010fd18 != (longlong *)0x0 &&
      (cVar6 = (**(code **)(*DAT_18010fd18 + 8))(DAT_18010fd18,DAT_18010fd20 + 0x100,0),
      cVar6 != '\0')))) {
    return true;
  }
  if (!bVar3) {
    if (DAT_18010fd18 != (longlong *)0x0) {
      (**(code **)*DAT_18010fd18)(DAT_18010fd18,1);
    }
    DAT_18010fd18 = (longlong *)0x0;
    FUN_1800f6298(DAT_18010fd20);
  }
  return bVar3;
}

