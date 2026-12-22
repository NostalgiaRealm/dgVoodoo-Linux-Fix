/*
 * FUN_18001f468 at 18001f468
 * undefined __cdecl FUN_18001f468(longlong param_1, int param_2, undefined4 param_3, int param_4)
 * Address ranges: 18001f468-18001f477
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f468(longlong param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong extraout_x13;
  longlong extraout_x13_00;
  longlong extraout_x14;
  longlong extraout_x14_00;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = *(longlong *)(param_1 + 0x3340);
  puVar1 = (uint *)(lVar7 + 0x12c0);
  FUN_180036460(puVar1);
  if (*(char *)(lVar7 + 0x1500) == '\0') {
LAB_18001f540:
    plVar3 = *(longlong **)(lVar7 + 0x14e0);
    *plVar3 = param_1;
    *(int *)(plVar3 + 1) = param_2;
    *(undefined4 *)((longlong)plVar3 + 0xc) = param_3;
    *(int *)(plVar3 + 2) = param_4;
    FUN_18001f5f0(plVar3);
  }
  else {
    puVar2 = (undefined8 *)FUN_180036320((longlong)puVar1,0x18);
    if (puVar2 == (undefined8 *)0x0) {
      *puVar1 = 0;
      Sleep(100);
      FUN_180036460(puVar1);
      goto LAB_18001f540;
    }
    FUN_180063ef0((uint *)(lVar7 + 0x1300));
    puVar2[1] = 0x18;
    puVar2[2] = param_1;
    puVar5 = (undefined8 *)((longlong)puVar2 + 0x2bU & 0xfffffffffffffff8);
    *(int *)(puVar2 + 3) = param_2;
    *(undefined4 *)((longlong)puVar2 + 0x1c) = param_3;
    *(int *)(puVar2 + 4) = param_4;
    *puVar5 = 0;
    *puVar2 = FUN_18001f5f0;
    *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar5;
    if (*(char *)(lVar7 + 0x1501) != '\0') {
      *puVar1 = 0;
      SetEvent(*(HANDLE *)(lVar7 + 0x1380));
      goto LAB_18001f558;
    }
  }
  *puVar1 = 0;
LAB_18001f558:
  FUN_18000b3b8(param_1 + 0x45c0,*(longlong *)(param_1 + 0x44c8) + 0x3270,(ulonglong)(uint)param_2,
                param_3,(uint)(param_4 != 0));
  if (param_4 != 0) {
    if (param_2 == 5) {
      FUN_18000b3b8(param_1 + extraout_x14,*(longlong *)(param_1 + 0x44c8) + extraout_x13,3,0,0);
      uVar4 = 4;
      lVar7 = extraout_x13_00;
      lVar6 = extraout_x14_00;
    }
    else {
      if (1 < param_2 - 3U) {
        return;
      }
      uVar4 = 5;
      lVar7 = extraout_x13;
      lVar6 = extraout_x14;
    }
    FUN_18000b3b8(param_1 + lVar6,*(longlong *)(param_1 + 0x44c8) + lVar7,uVar4,0,0);
  }
  return;
}

