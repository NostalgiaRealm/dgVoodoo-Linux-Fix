/*
 * FUN_18001ded0 at 18001ded0
 * undefined __cdecl FUN_18001ded0(longlong param_1, undefined4 param_2, longlong param_3, longlong param_4)
 * Address ranges: 18001ded0-18001e03b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ded0(longlong param_1,undefined4 param_2,longlong param_3,longlong param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong extraout_x15;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 auStack_f0 [20];
  
  FUN_18001b8c8(param_1 + 0x3668);
  *(undefined4 *)(param_1 + 0x4714) = param_2;
  uVar3 = FUN_18001dba8(param_1 + 0x42a0,param_3,auStack_f0);
  FUN_18001dba8(param_1 + extraout_x15,param_4,
                (undefined8 *)((longlong)auStack_f0 + (ulonglong)uVar3 * 4));
  lVar6 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar6 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    uVar2 = uVar3 * 8;
    puVar4 = (undefined8 *)FUN_180036320((longlong)puVar1,uVar2 + 0x18);
    if (puVar4 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar6 + 0x1300));
      puVar4[1] = (ulonglong)(uVar2 + 0x18);
      puVar4[3] = param_1;
      *(uint *)(puVar4 + 4) = uVar3;
      *(undefined4 *)((longlong)puVar4 + 0x24) = param_2;
      puVar7 = (undefined8 *)((longlong)puVar4 + 0x2fU & 0xfffffffffffffff8);
      puVar4[2] = puVar7;
      thunk_FUN_180001130(puVar7,auStack_f0,(ulonglong)uVar2);
      *(undefined8 *)((longlong)puVar7 + (ulonglong)uVar2) = 0;
      *puVar4 = FUN_18001e040;
      *(undefined8 **)(lVar6 + (ulonglong)*(uint *)(lVar6 + 0x14fc) * 0x28 + 0x1390) =
           (undefined8 *)((longlong)puVar7 + (ulonglong)uVar2);
      if (*(char *)(lVar6 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar6 + 0x1380));
        return;
      }
      goto LAB_18001e01c;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_180036460(puVar1);
  }
  plVar5 = *(longlong **)(lVar6 + 0x14e0);
  *plVar5 = (longlong)auStack_f0;
  plVar5[1] = param_1;
  *(uint *)(plVar5 + 2) = uVar3;
  *(undefined4 *)((longlong)plVar5 + 0x14) = param_2;
  FUN_18001e040(plVar5);
LAB_18001e01c:
  *puVar1 = 0;
  return;
}

