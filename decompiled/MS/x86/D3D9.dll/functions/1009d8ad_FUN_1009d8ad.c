/*
 * FUN_1009d8ad at 1009d8ad
 * undefined __fastcall FUN_1009d8ad(int param_1)
 * Address ranges: 1009d8ad-1009d928
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d8ad(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  HWND hWnd;
  uint uVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x128);
  uVar5 = 0;
  if (*(int *)(iVar1 + 0xd98) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xd94) + uVar5 * 4);
      uVar4 = iVar2 - 8;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      if (uVar4 != param_1 - 8U) {
        uVar3 = FUN_10092614(*(void **)(uVar4 + 0x130),uVar4);
        hWnd = (HWND)(**(code **)(*(int *)(uVar4 + 8) + 0x14))();
        PostMessageW(hWnd,0x400,0x44454745,uVar3 & 0xff ^ 1);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(iVar1 + 0xd98));
  }
  return;
}

