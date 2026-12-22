/*
 * FUN_10029ad1 at 10029ad1
 * bool __stdcall FUN_10029ad1(void)
 * Address ranges: 10029ad1-10029c33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10029ad1(void)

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
  
  if (DAT_100e0a70 != (int *)0x0) {
    return true;
  }
  DAT_100e0a74 = FUN_100ccf11();
  if (DAT_100e0a74 == (WNDPROC)0x0) {
    return false;
  }
  uVar7 = *(uint *)(DAT_100e0a74 + 0x764);
  if ((((uVar7 == 0) || (uVar7 == 3)) || (uVar7 == 5)) || (uVar7 == 6)) {
    DAT_100e0a74[0x78a] = (code)0x1;
  }
  if ((uVar7 == 6) || (uVar7 == 5)) {
    bVar2 = false;
    if ((uVar7 != 6) && (uVar7 != 5)) goto LAB_10029b36;
  }
  else {
    bVar2 = true;
LAB_10029b36:
    bVar1 = false;
    if (uVar7 != 0) goto LAB_10029bc3;
    uVar4 = FUN_100cf0f0();
    uVar7 = 0;
    if (DAT_100e5932 == -0x559c) {
      uVar7 = uVar4 & 0xff;
    }
    if ((char)uVar7 == '\0') goto LAB_10029bc3;
  }
  bVar1 = false;
  piVar5 = FUN_100b2d17(uVar7,(int)(DAT_100e0a74 + 0x764));
  uVar7 = extraout_ECX;
  DAT_100e0a70 = piVar5;
  if (piVar5 != (int *)0x0) {
    uVar6 = (**(code **)(*(int *)DAT_100e0a74 + 0x30))(&DAT_100d22f0);
    cVar3 = (**(code **)(*piVar5 + 4))(DAT_100e0a74 + 0x764,uVar6);
    if (cVar3 == '\0') {
      uVar7 = 0;
      if (DAT_100e0a70 != (int *)0x0) {
        (**(code **)*DAT_100e0a70)(1);
        uVar7 = extraout_ECX_01;
      }
      DAT_100e0a70 = (int *)0x0;
    }
    else {
      bVar1 = true;
      uVar7 = extraout_ECX_00;
    }
  }
LAB_10029bc3:
  if (((DAT_100e0a70 == (int *)0x0) && (bVar2)) &&
     ((DAT_100e0a70 = FUN_100b29f6(uVar7,DAT_100e0a74 + 0x764), DAT_100e0a70 != (int *)0x0 &&
      (cVar3 = (**(code **)(*DAT_100e0a70 + 4))(DAT_100e0a74 + 0x764,0), cVar3 != '\0')))) {
    bVar1 = true;
  }
  else if (!bVar1) {
    if (DAT_100e0a70 != (int *)0x0) {
      (**(code **)*DAT_100e0a70)(1);
    }
    DAT_100e0a70 = (int *)0x0;
    FUN_100ccf99((undefined4 *)DAT_100e0a74);
  }
  return bVar1;
}

