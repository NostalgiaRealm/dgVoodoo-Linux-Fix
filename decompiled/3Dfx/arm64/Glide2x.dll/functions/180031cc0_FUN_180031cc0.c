/*
 * FUN_180031cc0 at 180031cc0
 * undefined __cdecl FUN_180031cc0(longlong param_1)
 * Address ranges: 180031cc0-180031de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031cc0(longlong param_1)

{
  uint uVar1;
  DWORD DVar2;
  longlong lVar3;
  
  FUN_180028eb8(param_1,*(LPCVOID *)(param_1 + 0x60));
  lVar3 = *(longlong *)(param_1 + 200);
  if ((*(char *)(lVar3 + 0x1500) != '\0') &&
     (DVar2 = GetCurrentThreadId(), *(DWORD *)(lVar3 + 0x14f4) != DVar2)) {
    FUN_1800415f0(*(longlong *)(param_1 + 200) + 0x12c0);
  }
  FUN_180047980(*(longlong *)(param_1 + 0xc0),*(longlong **)(param_1 + 0xf8));
  uVar1 = *(uint *)(param_1 + 0x104);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (uVar1 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1980);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_1800485a8(lVar3,uVar1,1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
  }
  uVar1 = *(uint *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  if (uVar1 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1970);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_1800485a8(lVar3,uVar1,1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
  }
  FUN_180031120(param_1,(undefined8 *)(param_1 + 0x140));
  FUN_180031120(param_1,(undefined8 *)(param_1 + 0x110));
  FUN_180031548(param_1);
  return;
}

