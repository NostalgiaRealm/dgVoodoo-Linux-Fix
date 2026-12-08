/*
 * FUN_180021db4 at 180021db4
 * undefined __cdecl FUN_180021db4(longlong param_1, int param_2)
 * Address ranges: 180021db4-180021eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021db4(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  FUN_18001c098(param_1 + 0x3668);
  lVar4 = *(longlong *)(param_1 + 0x3340);
  FUN_180038580((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) == '\0') {
LAB_180021e7c:
    plVar2 = *(longlong **)(lVar4 + 0x14e0);
    *plVar2 = param_1;
    *(int *)(plVar2 + 1) = param_2;
    FUN_180021eb8(plVar2);
  }
  else {
    puVar1 = (undefined8 *)FUN_180038450(lVar4 + 0x12c0,0x10);
    if (puVar1 == (undefined8 *)0x0) {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      Sleep(100);
      FUN_180038580((uint *)(lVar4 + 0x12c0));
      goto LAB_180021e7c;
    }
    FUN_180064510((uint *)(lVar4 + 0x1300));
    puVar1[1] = 0x10;
    puVar1[2] = param_1;
    puVar3 = (undefined8 *)((longlong)puVar1 + 0x23U & 0xfffffffffffffff8);
    *(int *)(puVar1 + 3) = param_2;
    *puVar3 = 0;
    *puVar1 = FUN_180021eb8;
    *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
    if (*(char *)(lVar4 + 0x1501) != '\0') {
      *(undefined4 *)(lVar4 + 0x12c0) = 0;
      SetEvent(*(HANDLE *)(lVar4 + 0x1380));
      goto LAB_180021e90;
    }
  }
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
LAB_180021e90:
  if (param_2 != 0) {
    FUN_180038d30(*(longlong *)(param_1 + 0x3340) + 0x12c0);
  }
  return;
}

