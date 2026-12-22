/*
 * FUN_18020e458 at 18020e458
 * undefined FUN_18020e458(void)
 * Address ranges: 18020e458-18020e60b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020e458(longlong param_1,ulonglong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if (*(longlong *)(lVar2 + 0x2290) != 0) {
    FUN_180147110();
  }
  lVar3 = *(longlong *)(lVar2 + 0x2288);
  *(undefined8 *)(lVar2 + 0x2290) = 0;
  if (lVar3 != 0) {
    FUN_1802049c8(lVar3);
    FUN_18021c0c0(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2280);
  *(undefined8 *)(lVar2 + 0x2288) = 0;
  if (lVar3 != 0) {
    FUN_1802049c8(lVar3);
    FUN_18021c0c0(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2278);
  *(undefined8 *)(lVar2 + 0x2280) = 0;
  if (lVar3 != 0) {
    FUN_1802049c8(lVar3);
    FUN_18021c0c0(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2270);
  *(undefined8 *)(lVar2 + 0x2278) = 0;
  if (lVar3 != 0) {
    FUN_1802049c8(lVar3);
    FUN_18021c0c0(lVar3,0x78);
  }
  *(undefined8 *)(lVar2 + 0x2270) = 0;
  if (*(longlong *)(lVar2 + 0x23b8) != 0) {
    FUN_1801ff390(param_1);
    FUN_1801ff390(param_1,*(undefined8 *)(lVar2 + 0x23b0));
    FUN_1801ff390(param_1,*(undefined8 *)(lVar2 + 0x23d8));
    FUN_1801ff390(param_1,*(undefined8 *)(lVar2 + 0x23c8));
    FUN_1801ff390(param_1,*(undefined8 *)(lVar2 + 0x23d0));
    FUN_1801ff390(param_1,*(undefined8 *)(lVar2 + 0x23c0));
    iVar1 = *(int *)(lVar2 + 0x23ac);
    *(undefined8 *)(lVar2 + 0x23b0) = 0;
    *(undefined8 *)(lVar2 + 0x23b8) = 0;
    *(undefined8 *)(lVar2 + 0x23d0) = 0;
    *(undefined8 *)(lVar2 + 0x23d8) = 0;
    *(undefined8 *)(lVar2 + 0x23c0) = 0;
    *(undefined8 *)(lVar2 + 0x23c8) = 0;
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(lVar2 + 0x2278);
      thunk_FUN_18021cdd8(lVar3 + 0x28);
      FUN_180204bd8(lVar3,iVar1,2);
      thunk_FUN_18021cdec(lVar3 + 0x28);
    }
    iVar1 = *(int *)(lVar2 + 0x23a8);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(lVar2 + 0x2270);
      thunk_FUN_18021cdd8(lVar3 + 0x28);
      FUN_180204bd8(lVar3,iVar1,2);
      thunk_FUN_18021cdec(lVar3 + 0x28);
    }
    *(undefined4 *)(lVar2 + 0x23a8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x23ac) = 0xffffffff;
  }
  if (*(longlong *)(lVar2 + 0x908) != 0) {
    FUN_180146f90(*(longlong *)(lVar2 + 0x908),1);
  }
  *(undefined8 *)(lVar2 + 0x908) = 0;
  if (*(longlong *)(lVar2 + 0x910) != 0) {
    FUN_180146f90(*(longlong *)(lVar2 + 0x910),1);
  }
  *(undefined8 *)(lVar2 + 0x910) = 0;
  return;
}

