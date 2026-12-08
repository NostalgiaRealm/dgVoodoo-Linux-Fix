/*
 * FUN_180030ca0 at 180030ca0
 * undefined __cdecl FUN_180030ca0(longlong param_1, undefined1 param_2, undefined1 param_3)
 * Address ranges: 180030ca0-180030d9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030ca0(longlong param_1,undefined1 param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  FUN_180029400(param_1 + 0x34e8);
  lVar4 = *(longlong *)(param_1 + 0x31c0);
  FUN_180043910((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_1800437e0(lVar4 + 0x12c0,0x10);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_180061830((uint *)(lVar4 + 0x1300));
      puVar1[1] = 0x10;
      puVar1[2] = param_1;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x27U & 0xfffffffffffffff8);
      *(undefined1 *)(puVar1 + 3) = param_2;
      *(undefined1 *)((longlong)puVar1 + 0x1c) = param_3;
      *puVar3 = 0;
      *puVar1 = FUN_180030da0;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_180030d84;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    Sleep(100);
    FUN_180043910((uint *)(lVar4 + 0x12c0));
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  *(undefined1 *)(plVar2 + 1) = param_2;
  *(undefined1 *)((longlong)plVar2 + 0xc) = param_3;
  FUN_180030da0(plVar2);
LAB_180030d84:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

