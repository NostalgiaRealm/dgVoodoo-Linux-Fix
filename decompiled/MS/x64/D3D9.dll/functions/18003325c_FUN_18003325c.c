/*
 * FUN_18003325c at 18003325c
 * undefined __fastcall FUN_18003325c(longlong param_1)
 * Address ranges: 18003325c-1800332cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003325c(longlong param_1)

{
  HANDLE pvVar1;
  
  if (*(longlong *)(param_1 + 0xf8) == -1) {
    if ((*(uint *)(param_1 + 0x18) & 3) == 0) {
      pvVar1 = CreateFileMappingA((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,0x8000004,0,
                                  (uint)*(ushort *)(param_1 + 0x14) * *(int *)(param_1 + 0x1c) +
                                  (*(uint *)(param_1 + 0x18) * 0x40 + 0xfff & 0xfffff000) * 2,
                                  (LPCSTR)0x0);
      *(HANDLE *)(param_1 + 0xf8) = pvVar1;
    }
    else {
      *(undefined8 *)(param_1 + 0xf8) = 0;
    }
  }
  return;
}

