/*
 * FUN_180044ef0 at 180044ef0
 * undefined __cdecl FUN_180044ef0(longlong param_1)
 * Address ranges: 180044ef0-18004500b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180044ef0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  HMODULE hInstance;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  plVar5 = *(longlong **)(param_1 + 0x480);
  if (plVar5 != (longlong *)0x0) {
    iVar4 = FUN_180063ee0((uint *)(plVar5 + 1));
    if (iVar4 == 0) {
      if (*(short *)((longlong)plVar5 + 0xc) != 0) {
        hInstance = GetModuleHandleW((LPCWSTR)0x0);
        UnregisterClassW((LPCWSTR)(ulonglong)*(ushort *)((longlong)plVar5 + 0xc),hInstance);
        if ((HMODULE)plVar5[2] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)plVar5[2]);
          plVar5[2] = 0;
        }
      }
      (**(code **)(*plVar5 + 0x88))(plVar5);
    }
    *(undefined8 *)(param_1 + 0x480) = 0;
    lVar6 = 0;
    do {
      lVar2 = param_1 + lVar6 * 0x10;
      uVar7 = 0;
      if (*(int *)(lVar2 + 0x28) != 0) {
        do {
          thunk_FUN_180063220(*(LPVOID *)(*(longlong *)(param_1 + (lVar6 + 2) * 0x10) + uVar7 * 8));
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + lVar6 * 0x10 + 0x28));
      }
      thunk_FUN_180063220(*(LPVOID *)(lVar2 + 0x20));
      lVar3 = param_1 + lVar6 * 0x10;
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *(undefined4 *)(lVar3 + 0x2c) = 0;
      thunk_FUN_180063220(*(LPVOID *)(lVar2 + 0x120));
      *(undefined8 *)(lVar2 + 0x120) = 0;
      *(undefined8 *)(lVar3 + 0x128) = 0;
      thunk_FUN_180063220(*(LPVOID *)(lVar2 + 0x220));
      lVar6 = lVar6 + 1;
      *(undefined8 *)(lVar2 + 0x220) = 0;
      *(undefined8 *)(lVar3 + 0x228) = 0;
    } while (lVar6 != 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

