/*
 * FUN_18002bac4 at 18002bac4
 * undefined __cdecl FUN_18002bac4(undefined4 param_1, longlong param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18002bac4-18002bbd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002bac4(undefined4 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  FUN_180029400(param_2 + 0x34e8);
  lVar4 = *(longlong *)(param_2 + 0x31c0);
  FUN_180043910((uint *)(lVar4 + 0x12c0));
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_1800437e0(lVar4 + 0x12c0,0x18);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_180061830((uint *)(lVar4 + 0x1300));
      puVar1[1] = 0x18;
      puVar1[2] = param_2;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x2fU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar1 + 3) = param_3;
      *(undefined4 *)((longlong)puVar1 + 0x1c) = param_4;
      *(undefined4 *)(puVar1 + 4) = param_5;
      *(undefined4 *)((longlong)puVar1 + 0x24) = param_1;
      *puVar3 = 0;
      *puVar1 = FUN_18002bbd8;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        *(undefined4 *)(lVar4 + 0x12c0) = 0;
        SetEvent(*(HANDLE *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18002bbb8;
    }
    *(undefined4 *)(lVar4 + 0x12c0) = 0;
    Sleep(100);
    FUN_180043910((uint *)(lVar4 + 0x12c0));
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_2;
  *(undefined4 *)(plVar2 + 1) = param_3;
  *(undefined4 *)((longlong)plVar2 + 0xc) = param_4;
  *(undefined4 *)(plVar2 + 2) = param_5;
  *(undefined4 *)((longlong)plVar2 + 0x14) = param_1;
  FUN_18002bbd8(plVar2);
LAB_18002bbb8:
  *(undefined4 *)(lVar4 + 0x12c0) = 0;
  return;
}

