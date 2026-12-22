/*
 * FUN_100245b1 at 100245b1
 * undefined1 __fastcall FUN_100245b1(int param_1)
 * Address ranges: 100245b1-1002463f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100245b1(int param_1)

{
  HWND pHVar1;
  BOOL BVar2;
  undefined1 uVar3;
  uint uVar4;
  tagGUITHREADINFO local_34;
  
  if (((*(uint *)(param_1 + 0x104) >> 4 & 1) == 0) ||
     ((&DAT_1006c4a2)[*(int *)(param_1 + 0x11c) * 0x230] == '\0')) {
LAB_10024638:
    uVar3 = 1;
  }
  else {
    local_34.cbSize = 0x30;
    FUN_10061abc((int *)&local_34.flags,0,0x2c);
    BVar2 = GetGUIThreadInfo(0,&local_34);
    if (BVar2 == 0) {
      local_34.hwndActive = (HWND)0x0;
    }
    uVar3 = 0;
    if ((local_34.hwndActive != (HWND)0x0) && (uVar4 = 0, DAT_1006c23c != 0)) {
      do {
        pHVar1 = *(HWND *)(*(int *)(DAT_1006c24c + uVar4 * 4) + 0xfc);
        if ((pHVar1 != (HWND)0x0) && (local_34.hwndActive == pHVar1)) goto LAB_10024638;
        uVar4 = uVar4 + 1;
      } while (uVar4 < DAT_1006c23c);
    }
  }
  return uVar3;
}

