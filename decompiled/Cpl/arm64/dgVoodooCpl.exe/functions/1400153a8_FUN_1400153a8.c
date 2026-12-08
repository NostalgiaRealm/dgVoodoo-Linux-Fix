/*
 * FUN_1400153a8 at 1400153a8
 * undefined8 * __cdecl FUN_1400153a8(void)
 * Address ranges: 1400153a8-1400155b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1400153a8(void)

{
  int iVar1;
  longlong lVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  lVar2 = FUN_140024be8(0x600);
  lVar6 = 0x10;
  puVar5 = (undefined8 *)(lVar2 + 0x47U & 0xffffffffffffffc0);
  puVar5[-1] = lVar2;
  *puVar5 = &PTR_FUN_140029010;
  puVar7 = (undefined8 *)((ulonglong)puVar5 | 8);
  do {
    lVar6 = lVar6 + -1;
    FUN_140014ce0(puVar7);
    puVar7 = puVar7 + 5;
  } while (lVar6 != 0);
  puVar5[0x5f] = 0;
  *(undefined2 *)(puVar5 + 0x60) = 0;
  puVar5[0x61] = &PTR_s_DGD3D12ROOT_14002c138;
  puVar5[0x62] = 0;
  puVar7 = puVar5 + 0x66;
  puVar5[99] = 0;
  puVar5[100] = 0;
  puVar5[0x51] = 0;
  puVar5[0x52] = 0;
  puVar5[0x53] = 0;
  puVar5[0x54] = 0;
  puVar5[0x55] = 0;
  puVar5[0x56] = 0;
  puVar5[0x57] = 0;
  puVar5[0x58] = 0;
  puVar5[0x59] = 0;
  puVar5[0x5a] = 0;
  puVar5[0x5b] = 0;
  puVar5[0x5c] = 0;
  puVar5[0x5d] = 0;
  puVar5[0x5e] = 0;
  lVar2 = 0x10;
  *(undefined1 *)((longlong)puVar5 + 0x302) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x304) = 0;
  puVar5[0x65] = 0;
  do {
    *puVar7 = 0;
    lVar2 = lVar2 + -1;
    *(undefined4 *)(puVar7 + 2) = 0xc000;
    *(undefined4 *)(puVar7 + 3) = 0;
    *(undefined1 *)((longlong)puVar7 + 0x1d) = 0;
    puVar7 = puVar7 + 4;
  } while (lVar2 != 0);
  puVar5[0xa6] = 0;
  *puVar5 = &PTR_FUN_140029098;
  if ((puVar5[0x52] == 0) && (puVar5[0x59] == 0)) {
    pHVar3 = LoadLibraryA("DXGI.DLL");
    puVar5[0x52] = pHVar3;
    if (pHVar3 == (HMODULE)0x0) goto LAB_140015588;
    pFVar4 = GetProcAddress(pHVar3,"CreateDXGIFactory1");
    puVar5[0x55] = pFVar4;
    if (pFVar4 != (FARPROC)0x0) {
      pHVar3 = LoadLibraryA(*(LPCSTR *)(puVar5[0x61] + 0x10));
      puVar5[0x59] = pHVar3;
      if (pHVar3 != (HMODULE)0x0) {
        pFVar4 = GetProcAddress(pHVar3,*(LPCSTR *)(puVar5[0x61] + 0x18));
        puVar5[0x5a] = pFVar4;
        if (pFVar4 != (FARPROC)0x0) goto LAB_140015500;
        FreeLibrary((HMODULE)puVar5[0x59]);
        puVar5[0x59] = 0;
      }
    }
    pHVar3 = (HMODULE)puVar5[0x52];
  }
  else {
LAB_140015500:
    iVar1 = (*(code *)puVar5[0x55])(&DAT_140029000,puVar5 + 0x5b);
    if (-1 < iVar1) {
      *(undefined1 *)(puVar5 + 0x60) = 1;
      pFVar4 = GetProcAddress((HMODULE)puVar5[0x59],"D3D12SerializeRootSignature");
      puVar5[0xa6] = pFVar4;
      if (pFVar4 != (FARPROC)0x0) {
        *(undefined1 *)((longlong)puVar5 + 0x302) = 0;
        return puVar5;
      }
      FUN_140014d78((ulonglong)puVar5);
      goto LAB_140015588;
    }
    if ((HMODULE)puVar5[0x59] != (HMODULE)0x0) {
      FreeLibrary((HMODULE)puVar5[0x59]);
      puVar5[0x59] = 0;
    }
    pHVar3 = (HMODULE)puVar5[0x52];
    if (pHVar3 == (HMODULE)0x0) goto LAB_140015588;
  }
  FreeLibrary(pHVar3);
  puVar5[0x52] = 0;
LAB_140015588:
  (**(code **)*puVar5)(puVar5,0);
  FUN_1400256a8((LPVOID)puVar5[-1]);
  return (undefined8 *)0x0;
}

