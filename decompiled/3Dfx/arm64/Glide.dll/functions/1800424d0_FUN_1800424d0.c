/*
 * FUN_1800424d0 at 1800424d0
 * bool __cdecl FUN_1800424d0(longlong param_1, longlong param_2)
 * Address ranges: 1800424d0-1800425c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800424d0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined *lpszClass;
  bool bVar2;
  BOOL BVar3;
  HMODULE hInstance;
  WNDPROC pWVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  tagWNDCLASSEXA tStack_80;
  
  lpszClass = PTR_s_DGD3D11ROOT_18006c430;
  uVar7 = *(undefined8 *)(param_1 + 8);
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar3 = GetClassInfoExA(hInstance,lpszClass,&tStack_80);
  pWVar4 = (WNDPROC)0x0;
  if (BVar3 != 0) {
    pWVar4 = tStack_80.lpfnWndProc;
  }
  if ((pWVar4 != (WNDPROC)0x0) ||
     (pWVar4 = (WNDPROC)(*(code *)PTR_FUN_18006c438)(uVar7,0), pWVar4 != (WNDPROC)0x0)) {
    FUN_1800611f0((uint *)(pWVar4 + 8));
  }
  *(WNDPROC *)(param_1 + 0x480) = pWVar4;
  if (pWVar4 == (WNDPROC)0x0) {
    bVar2 = false;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x8e);
    if (*(char *)(param_2 + 0x22) == '\0') {
      uVar6 = 1;
      uVar5 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0x96);
      uVar5 = *(undefined4 *)(param_2 + 0x92);
    }
    *(undefined4 *)(pWVar4 + 0x668) = *(undefined4 *)(param_2 + 0x8a);
    *(undefined4 *)(pWVar4 + 0x66c) = uVar1;
    *(undefined4 *)(pWVar4 + 0x670) = uVar5;
    *(undefined4 *)(pWVar4 + 0x674) = uVar6;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 4);
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x480);
    *(undefined4 *)(*(longlong *)(param_1 + 0x480) + 0x678) = *(undefined4 *)(param_1 + 0x474);
    bVar2 = *(longlong *)(param_1 + 0x10) != 0;
  }
  return bVar2;
}

