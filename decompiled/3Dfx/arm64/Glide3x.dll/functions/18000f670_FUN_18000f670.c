/*
 * FUN_18000f670 at 18000f670
 * undefined __cdecl FUN_18000f670(longlong param_1)
 * Address ranges: 18000f670-18000f673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000f670(longlong param_1)

{
  int iVar1;
  HMODULE hInstance;
  longlong *plVar2;
  
  plVar2 = *(longlong **)(param_1 + 0x3330);
  if ((plVar2 != (longlong *)0x0) && (iVar1 = FUN_180064500((uint *)(plVar2 + 1)), iVar1 == 0)) {
    if (*(short *)((longlong)plVar2 + 0xc) != 0) {
      hInstance = GetModuleHandleW((LPCWSTR)0x0);
      UnregisterClassW((LPCWSTR)(ulonglong)*(ushort *)((longlong)plVar2 + 0xc),hInstance);
      if ((HMODULE)plVar2[2] != (HMODULE)0x0) {
        FreeLibrary((HMODULE)plVar2[2]);
        plVar2[2] = 0;
      }
    }
    (**(code **)(*plVar2 + 0x88))(plVar2);
  }
  return;
}

