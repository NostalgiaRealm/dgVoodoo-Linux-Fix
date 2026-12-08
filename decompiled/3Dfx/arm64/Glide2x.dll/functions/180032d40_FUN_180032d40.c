/*
 * FUN_180032d40 at 180032d40
 * undefined __cdecl FUN_180032d40(longlong param_1)
 * Address ranges: 180032d40-180032e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032d40(longlong param_1)

{
  uint uVar1;
  DWORD DVar2;
  longlong lVar3;
  
  FUN_180029d18(param_1,*(LPCVOID *)(param_1 + 0x60));
  lVar3 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar3 + 0x1500) != '\0') &&
     (DVar2 = GetCurrentThreadId(), *(DWORD *)(lVar3 + 0x14f4) != DVar2)) {
    FUN_180043250(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  FUN_180048ea8(*(longlong *)(param_1 + 0xc0),*(longlong **)(param_1 + 0xf8));
  uVar1 = *(uint *)(param_1 + 0x104);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (uVar1 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1980);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_180049a98(lVar3,uVar1,1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
  }
  uVar1 = *(uint *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  if (uVar1 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1970);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_180049a98(lVar3,uVar1,1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  }
  FUN_180032170(param_1,(undefined8 *)(param_1 + 0x140));
  FUN_180032170(param_1,(undefined8 *)(param_1 + 0x110));
  FUN_1800325a0(param_1);
  return;
}

