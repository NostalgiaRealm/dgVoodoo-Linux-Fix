/*
 * FUN_1800f8c18 at 1800f8c18
 * undefined FUN_1800f8c18(void)
 * Address ranges: 1800f8c18-1800f8deb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f8c18(longlong param_1,ulonglong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = param_1 + (param_2 & 0xffffffff) * 0x1b00;
  if (*(longlong *)(lVar2 + 0x2290) != 0) {
    FUN_180038300();
  }
  lVar3 = *(longlong *)(lVar2 + 0x2288);
  *(undefined8 *)(lVar2 + 0x2290) = 0;
  if (lVar3 != 0) {
    FUN_1800e7110(lVar3);
    FUN_1801033d0(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2280);
  *(undefined8 *)(lVar2 + 0x2288) = 0;
  if (lVar3 != 0) {
    FUN_1800e7110(lVar3);
    FUN_1801033d0(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2278);
  *(undefined8 *)(lVar2 + 0x2280) = 0;
  if (lVar3 != 0) {
    FUN_1800e7110(lVar3);
    FUN_1801033d0(lVar3,0x78);
  }
  lVar3 = *(longlong *)(lVar2 + 0x2270);
  *(undefined8 *)(lVar2 + 0x2278) = 0;
  if (lVar3 != 0) {
    FUN_1800e7110(lVar3);
    FUN_1801033d0(lVar3,0x78);
  }
  *(undefined8 *)(lVar2 + 0x2270) = 0;
  if (*(longlong *)(lVar2 + 0x23b8) != 0) {
    FUN_1800ed248(param_1);
    FUN_1800ed248(param_1,*(undefined8 *)(lVar2 + 0x23b0));
    FUN_1800ed248(param_1,*(undefined8 *)(lVar2 + 0x23d8));
    FUN_1800ed248(param_1,*(undefined8 *)(lVar2 + 0x23c8));
    FUN_1800ed248(param_1,*(undefined8 *)(lVar2 + 0x23d0));
    FUN_1800ed248(param_1,*(undefined8 *)(lVar2 + 0x23c0));
    iVar1 = *(int *)(lVar2 + 0x23ac);
    *(undefined8 *)(lVar2 + 0x23b0) = 0;
    *(undefined8 *)(lVar2 + 0x23b8) = 0;
    *(undefined8 *)(lVar2 + 0x23d0) = 0;
    *(undefined8 *)(lVar2 + 0x23d8) = 0;
    *(undefined8 *)(lVar2 + 0x23c0) = 0;
    *(undefined8 *)(lVar2 + 0x23c8) = 0;
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(lVar2 + 0x2278);
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar3 + 0x28);
      FUN_1800e7310(lVar3,iVar1,2);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar3 + 0x28);
    }
    iVar1 = *(int *)(lVar2 + 0x23a8);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(lVar2 + 0x2270);
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar3 + 0x28);
      FUN_1800e7310(lVar3,iVar1,2);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar3 + 0x28);
    }
    *(undefined4 *)(lVar2 + 0x23a8) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x23ac) = 0xffffffff;
  }
  if (*(longlong *)(lVar2 + 0x908) != 0) {
    FUN_1800381b0(*(longlong *)(lVar2 + 0x908),1);
  }
  *(undefined8 *)(lVar2 + 0x908) = 0;
  if (*(longlong *)(lVar2 + 0x910) != 0) {
    FUN_1800381b0(*(longlong *)(lVar2 + 0x910),1);
  }
  *(undefined8 *)(lVar2 + 0x910) = 0;
  return;
}

