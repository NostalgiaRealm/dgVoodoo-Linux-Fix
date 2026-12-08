/*
 * FUN_180032fe0 at 180032fe0
 * undefined __cdecl FUN_180032fe0(longlong param_1, undefined8 * param_2)
 * Address ranges: 180032fe0-1800330c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032fe0(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_180032c08(param_1);
  FUN_180049d18(*(longlong *)(param_1 + 0xc0),(longlong *)param_2[2]);
  FUN_180049d18(*(longlong *)(param_1 + 0xc0),(longlong *)*param_2);
  FUN_180049d18(*(longlong *)(param_1 + 0xc0),(longlong *)param_2[1]);
  *param_2 = 0;
  param_2[1] = 0;
  uVar1 = *(uint *)((longlong)param_2 + 0x1c);
  if (uVar1 != 0xffffffff) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1978);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
    FUN_18004a908(lVar2,uVar1,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
  }
  uVar1 = *(uint *)(param_2 + 3);
  if (uVar1 != 0xffffffff) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 200) + 0x1970);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
    FUN_18004a908(lVar2,uVar1,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x28));
  }
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xffffffff;
  return;
}

