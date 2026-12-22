/*
 * FUN_10022250 at 10022250
 * bool __stdcall FUN_10022250(void)
 * Address ranges: 10022250-100223b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10022250(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar7;
  
  if (DAT_100bc2b0 != (int *)0x0) {
    return true;
  }
  DAT_100bc2b4 = FUN_100aa7e4();
  if (DAT_100bc2b4 == (WNDPROC)0x0) {
    return false;
  }
  uVar7 = *(uint *)(DAT_100bc2b4 + 0x764);
  if ((((uVar7 == 0) || (uVar7 == 3)) || (uVar7 == 5)) || (uVar7 == 6)) {
    DAT_100bc2b4[0x78a] = (code)0x1;
  }
  if ((uVar7 == 6) || (uVar7 == 5)) {
    bVar2 = false;
    if ((uVar7 != 6) && (uVar7 != 5)) goto LAB_100222b5;
  }
  else {
    bVar2 = true;
LAB_100222b5:
    bVar1 = false;
    if (uVar7 != 0) goto LAB_10022342;
    uVar4 = FUN_100ac9c0();
    uVar7 = 0;
    if (DAT_100c0f0e == -0x559c) {
      uVar7 = uVar4 & 0xff;
    }
    if ((char)uVar7 == '\0') goto LAB_10022342;
  }
  bVar1 = false;
  piVar5 = FUN_10090c82(uVar7,(int)(DAT_100bc2b4 + 0x764));
  uVar7 = extraout_ECX;
  DAT_100bc2b0 = piVar5;
  if (piVar5 != (int *)0x0) {
    uVar6 = (**(code **)(*(int *)DAT_100bc2b4 + 0x30))(&DAT_100b02f0);
    cVar3 = (**(code **)(*piVar5 + 4))(DAT_100bc2b4 + 0x764,uVar6);
    if (cVar3 == '\0') {
      uVar7 = 0;
      if (DAT_100bc2b0 != (int *)0x0) {
        (**(code **)*DAT_100bc2b0)(1);
        uVar7 = extraout_ECX_01;
      }
      DAT_100bc2b0 = (int *)0x0;
    }
    else {
      bVar1 = true;
      uVar7 = extraout_ECX_00;
    }
  }
LAB_10022342:
  if (((DAT_100bc2b0 == (int *)0x0) && (bVar2)) &&
     ((DAT_100bc2b0 = FUN_10090961(uVar7,DAT_100bc2b4 + 0x764), DAT_100bc2b0 != (int *)0x0 &&
      (cVar3 = (**(code **)(*DAT_100bc2b0 + 4))(DAT_100bc2b4 + 0x764,0), cVar3 != '\0')))) {
    bVar1 = true;
  }
  else if (!bVar1) {
    if (DAT_100bc2b0 != (int *)0x0) {
      (**(code **)*DAT_100bc2b0)(1);
    }
    DAT_100bc2b0 = (int *)0x0;
    FUN_100aa86c((undefined4 *)DAT_100bc2b4);
  }
  return bVar1;
}

