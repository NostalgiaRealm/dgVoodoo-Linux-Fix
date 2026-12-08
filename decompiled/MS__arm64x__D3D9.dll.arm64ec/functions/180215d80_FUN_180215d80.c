/*
 * FUN_180215d80 at 180215d80
 * undefined FUN_180215d80(void)
 * Address ranges: 180215d80-180215f33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180215d80(longlong param_1,ulonglong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if (*(longlong *)(lVar2 + 0x2290) != 0) {
    FUN_180146650();
  }
  lVar3 = *(longlong *)(lVar2 + 0x2288);
  *(undefined8 *)(lVar2 + 0x2290) = 0;
  if (lVar3 != 0) {
    FUN_18020c548(lVar3);
    FUN_180222cb8(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2280);
  *(undefined8 *)(lVar2 + 0x2288) = 0;
  if (lVar3 != 0) {
    FUN_18020c548(lVar3);
    FUN_180222cb8(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2278);
  *(undefined8 *)(lVar2 + 0x2280) = 0;
  if (lVar3 != 0) {
    FUN_18020c548(lVar3);
    FUN_180222cb8(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2270);
  *(undefined8 *)(lVar2 + 0x2278) = 0;
  if (lVar3 != 0) {
    FUN_18020c548(lVar3);
    FUN_180222cb8(lVar3,0x78);
  }
  *(undefined8 *)(lVar2 + 0x2270) = 0;
  if (*(longlong *)(lVar2 + 0x23b8) != 0) {
    FUN_180206b00(param_1);
    FUN_180206b00(param_1,*(undefined8 *)(lVar2 + 0x23b0));
    FUN_180206b00(param_1,*(undefined8 *)(lVar2 + 0x23d8));
    FUN_180206b00(param_1,*(undefined8 *)(lVar2 + 0x23c8));
    FUN_180206b00(param_1,*(undefined8 *)(lVar2 + 0x23d0));
    FUN_180206b00(param_1,*(undefined8 *)(lVar2 + 0x23c0));
    iVar1 = *(int *)(lVar2 + 0x23ac);
    *(undefined8 *)(lVar2 + 0x23b0) = 0;
    *(undefined8 *)(lVar2 + 0x23b8) = 0;
    *(undefined8 *)(lVar2 + 0x23d0) = 0;
    *(undefined8 *)(lVar2 + 0x23d8) = 0;
    *(undefined8 *)(lVar2 + 0x23c0) = 0;
    *(undefined8 *)(lVar2 + 0x23c8) = 0;
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(lVar2 + 0x2278);
      thunk_FUN_1802239d8(lVar3 + 0x28);
      FUN_18020c758(lVar3,iVar1,2);
      thunk_FUN_1802239ec(lVar3 + 0x28);
    }
    iVar1 = *(int *)(lVar2 + 0x23a8);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(lVar2 + 0x2270);
      thunk_FUN_1802239d8(lVar3 + 0x28);
      FUN_18020c758(lVar3,iVar1,2);
      thunk_FUN_1802239ec(lVar3 + 0x28);
    }
    *(undefined4 *)(lVar2 + 0x23a8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x23ac) = 0xffffffff;
  }
  if (*(longlong *)(lVar2 + 0x908) != 0) {
    FUN_1801464d0(*(longlong *)(lVar2 + 0x908),1);
  }
  *(undefined8 *)(lVar2 + 0x908) = 0;
  if (*(longlong *)(lVar2 + 0x910) != 0) {
    FUN_1801464d0(*(longlong *)(lVar2 + 0x910),1);
  }
  *(undefined8 *)(lVar2 + 0x910) = 0;
  return;
}

