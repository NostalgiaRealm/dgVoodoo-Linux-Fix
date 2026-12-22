/*
 * FUN_18001d954 at 18001d954
 * undefined __cdecl FUN_18001d954(undefined4 param_1, longlong param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18001d954-18001da67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d954(undefined4 param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  FUN_18001b8c8(param_2 + 0x3668);
  lVar5 = *(longlong *)(param_2 + 0x3340);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,0x18);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0x18;
      puVar2[2] = param_2;
      *(undefined4 *)(puVar2 + 3) = param_3;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = param_4;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x2fU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 4) = param_5;
      *(undefined4 *)((longlong)puVar2 + 0x24) = param_1;
      *puVar4 = 0;
      *puVar2 = FUN_18001da68;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_18001da48;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = param_2;
  *(undefined4 *)(plVar3 + 1) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0xc) = param_4;
  *(undefined4 *)(plVar3 + 2) = param_5;
  *(undefined4 *)((longlong)plVar3 + 0x14) = param_1;
  FUN_18001da68(plVar3);
LAB_18001da48:
  *puVar1 = 0;
  return;
}

