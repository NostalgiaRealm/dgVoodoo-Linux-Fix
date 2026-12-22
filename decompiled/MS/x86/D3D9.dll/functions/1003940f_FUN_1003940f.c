/*
 * FUN_1003940f at 1003940f
 * undefined __fastcall FUN_1003940f(int param_1)
 * Address ranges: 1003940f-10039543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003940f(int param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hEvent;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint local_c;
  
  local_c = 0;
  iVar6 = *(int *)(param_1 + 0x10) * 0x1700;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar5 = (int *)(iVar1 + 0x1880 + iVar6);
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + local_c * 8);
      FUN_100cf2d0(piVar5);
      if (*(char *)(iVar6 + 0x19e8 + iVar1) == '\0') {
LAB_100394e7:
        piVar5 = *(int **)(iVar6 + 0x19d0 + iVar1);
        *piVar5 = iVar1 + 0x1c28 + iVar6;
        piVar5[1] = iVar2;
        FUN_10039544(piVar5);
        piVar5 = (int *)(iVar1 + 0x1880 + iVar6);
LAB_1003950f:
        *piVar5 = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_100cf1d0((void *)(iVar1 + 0x1880 + iVar6),8);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_10039243((int *)(iVar1 + 0x1880 + iVar6));
          goto LAB_100394e7;
        }
        LOCK();
        piVar5 = (int *)(iVar6 + 0x18c0 + iVar1);
        *piVar5 = *piVar5 + 1;
        UNLOCK();
        puVar3[1] = 8;
        puVar3[2] = iVar1 + 0x1c28 + iVar6;
        puVar3[3] = iVar2;
        puVar4 = (undefined4 *)((int)puVar3 + 0x13U & 0xfffffffc);
        *puVar4 = 0;
        *puVar3 = FUN_10039544;
        piVar5 = (int *)(iVar1 + 0x1880 + iVar6);
        piVar5[*(int *)(iVar6 + 0x19e4 + iVar1) * 5 + 0x2a] = (int)puVar4;
        if (*(char *)(iVar6 + 0x19e9 + iVar1) == '\0') goto LAB_1003950f;
        hEvent = *(HANDLE *)(iVar6 + 0x1920 + iVar1);
        *piVar5 = 0;
        SetEvent(hEvent);
        piVar5 = (int *)(iVar1 + 0x1880 + iVar6);
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0x28));
  }
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

