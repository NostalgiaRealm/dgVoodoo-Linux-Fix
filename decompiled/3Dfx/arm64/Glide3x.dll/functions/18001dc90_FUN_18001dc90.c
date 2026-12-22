/*
 * FUN_18001dc90 at 18001dc90
 * undefined __cdecl FUN_18001dc90(longlong param_1, undefined4 param_2, longlong param_3)
 * Address ranges: 18001dc90-18001ddef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001dc90(longlong param_1,undefined4 param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 auStack_a0 [10];
  
  FUN_18001b8c8(param_1 + 0x3668);
  *(undefined4 *)(param_1 + 0x4714) = param_2;
  iVar4 = FUN_18001dba8(param_1 + 0x42a0,param_3,auStack_a0);
  lVar9 = *(longlong *)(param_1 + 0x3340);
  puVar3 = (uint *)(lVar9 + 0x12c0);
  FUN_180036460(puVar3);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    uVar1 = iVar4 * 4 + 7;
    uVar2 = (uVar1 & 0xfffffff8) + 0x18;
    puVar5 = (undefined8 *)FUN_180036320((longlong)puVar3,uVar2);
    if (puVar5 != (undefined8 *)0x0) {
      FUN_180063ef0((uint *)(lVar9 + 0x1300));
      puVar5[1] = (ulonglong)uVar2;
      puVar5[3] = param_1;
      *(int *)(puVar5 + 4) = iVar4;
      *(undefined4 *)((longlong)puVar5 + 0x24) = param_2;
      puVar8 = (undefined8 *)((longlong)puVar5 + 0x2fU & 0xfffffffffffffff8);
      puVar5[2] = puVar8;
      thunk_FUN_180001130(puVar8,auStack_a0,(ulonglong)(uint)(iVar4 * 4));
      uVar7 = (ulonglong)uVar1 & 0xfffffff8;
      *(undefined8 *)(uVar7 + (longlong)puVar8) = 0;
      *puVar5 = FUN_18001ddf0;
      *(ulonglong *)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) =
           uVar7 + (longlong)puVar8;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        *puVar3 = 0;
        SetEvent(*(HANDLE *)(lVar9 + 0x1380));
        return;
      }
      goto LAB_18001ddd0;
    }
    *puVar3 = 0;
    Sleep(100);
    FUN_180036460(puVar3);
  }
  plVar6 = *(longlong **)(lVar9 + 0x14e0);
  *plVar6 = (longlong)auStack_a0;
  plVar6[1] = param_1;
  *(int *)(plVar6 + 2) = iVar4;
  *(undefined4 *)((longlong)plVar6 + 0x14) = param_2;
  FUN_18001ddf0(plVar6);
LAB_18001ddd0:
  *puVar3 = 0;
  return;
}

