/*
 * FUN_18001cc78 at 18001cc78
 * undefined __fastcall FUN_18001cc78(longlong param_1, longlong param_2, undefined8 * param_3, HWND param_4, UINT param_5, WPARAM param_6, LONG * param_7)
 * Address ranges: 18001cc78-18001cce6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001cc78(longlong param_1,longlong param_2,undefined8 *param_3,HWND param_4,UINT param_5,
                  WPARAM param_6,LONG *param_7)

{
  if (*(longlong *)(*(longlong *)(param_1 + 0x10) + 0xa0) == *(longlong *)(param_1 + 0x40)) {
    FUN_18001c544(param_1 + -8,param_2,(longlong)param_3,param_4,param_5,param_6,param_7);
    return;
  }
  if (*(int *)(param_2 + 0x8be) == 1) {
    FUN_18001c670(param_1 + -8,param_2,param_3,param_4,param_5,param_6,(ulonglong)param_7);
    return;
  }
  if (*(int *)(param_2 + 0x8be) == 2) {
                    /* WARNING: Could not recover jumptable at 0x00018001ccc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CallWindowProcW((WNDPROC)param_3[4],param_4,param_5,param_6,(LPARAM)param_7);
    return;
  }
  FUN_18001c7b0((undefined8 *)(param_1 + -8),param_2,(longlong)param_3,param_4,param_5,param_6,
                param_7);
  return;
}

