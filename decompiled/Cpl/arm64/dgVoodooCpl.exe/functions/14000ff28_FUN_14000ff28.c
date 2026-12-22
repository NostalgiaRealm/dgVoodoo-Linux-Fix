/*
 * FUN_14000ff28 at 14000ff28
 * undefined __cdecl FUN_14000ff28(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * Address ranges: 14000ff28-14000ff2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000ff28(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  if (param_2 == 0x81) {
    if (DAT_14002d2d8 != (code *)0x0) {
      (*DAT_14002d2d8)();
    }
    if (DAT_14002d2e8 != (code *)0x0) {
      (*DAT_14002d2e8)(param_1,7,1);
    }
  }
  CallWindowProcW(DAT_14002d2f8,param_1,param_2,param_3,param_4);
  return;
}

