/*
 * FUN_10001b24 at 10001b24
 * bool __stdcall FUN_10001b24(void)
 * Address ranges: 10001b24-10001c70
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10001b24(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int iVar7;
  
  if (DAT_1006c21c != (int *)0x0) {
    return true;
  }
  DAT_1006c210 = FUN_1005d70b();
  if (DAT_1006c210 == (WNDPROC)0x0) {
    return false;
  }
  iVar7 = *(int *)(DAT_1006c210 + 0x764);
  if ((((iVar7 == 0) || (iVar7 == 3)) || (iVar7 == 5)) || (iVar7 == 6)) {
    DAT_1006c210[0x78a] = (code)0x1;
  }
  if ((iVar7 == 6) || (iVar7 == 5)) {
    bVar2 = false;
    if ((iVar7 != 6) && (iVar7 != 5)) goto LAB_10001b8b;
  }
  else {
    bVar2 = true;
LAB_10001b8b:
    bVar1 = false;
    if ((iVar7 != 0) || (bVar3 = FUN_1005f970(), iVar7 = extraout_ECX, !bVar3)) goto LAB_10001bfe;
  }
  bVar1 = false;
  piVar5 = FUN_1004438c(iVar7,(int)(DAT_1006c210 + 0x764));
  iVar7 = extraout_ECX_00;
  DAT_1006c21c = piVar5;
  if (piVar5 != (int *)0x0) {
    uVar6 = (**(code **)(*(int *)DAT_1006c210 + 0x30))(&DAT_10062350);
    cVar4 = (**(code **)(*piVar5 + 4))(DAT_1006c210 + 0x764,uVar6);
    if (cVar4 == '\0') {
      iVar7 = 0;
      if (DAT_1006c21c != (int *)0x0) {
        (**(code **)*DAT_1006c21c)(1);
        iVar7 = extraout_ECX_02;
      }
      DAT_1006c21c = (int *)0x0;
    }
    else {
      bVar1 = true;
      iVar7 = extraout_ECX_01;
    }
  }
LAB_10001bfe:
  if ((((DAT_1006c21c == (int *)0x0) && (bVar2)) &&
      (DAT_1006c21c = FUN_10044077(iVar7,DAT_1006c210 + 0x764), DAT_1006c21c != (int *)0x0)) &&
     (cVar4 = (**(code **)(*DAT_1006c21c + 4))(DAT_1006c210 + 0x764,0), cVar4 != '\0')) {
    return true;
  }
  if (!bVar1) {
    if (DAT_1006c21c != (int *)0x0) {
      (**(code **)*DAT_1006c21c)(1);
    }
    DAT_1006c21c = (int *)0x0;
    FUN_1005d793((undefined4 *)DAT_1006c210);
  }
  return bVar1;
}

