/*
 * FUN_180157170 at 180157170
 * undefined FUN_180157170(void)
 * Address ranges: 180157170-18015729f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180157170(longlong param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar7 = param_3[2];
  uVar8 = param_3[3];
  uVar5 = *param_3;
  uVar6 = param_3[1];
  lVar4 = *(longlong *)(param_1 + 0xf6e0);
  FUN_180221b30(lVar4 + 0x12c0);
  if (*(char *)(lVar4 + 0x1500) != '\0') {
    puVar1 = (undefined8 *)FUN_180221b90(lVar4 + 0x12c0,0x20);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1801042e0(lVar4 + 0x1300);
      puVar1[1] = 0x20;
      puVar1[2] = param_1;
      *(undefined4 *)(puVar1 + 3) = param_2;
      puVar3 = (undefined8 *)((longlong)puVar1 + 0x33U & 0xfffffffffffffff8);
      *(undefined4 *)((longlong)puVar1 + 0x1c) = uVar5;
      *(undefined4 *)(puVar1 + 4) = uVar6;
      *(undefined4 *)((longlong)puVar1 + 0x24) = uVar7;
      *(undefined4 *)(puVar1 + 5) = uVar8;
      DataMemoryBarrier(2,3);
      *puVar3 = 0;
      *puVar1 = FUN_1801572a8;
      *(undefined8 **)(lVar4 + (ulonglong)*(uint *)(lVar4 + 0x14fc) * 0x28 + 0x1390) = puVar3;
      if (*(char *)(lVar4 + 0x1501) != '\0') {
        FUN_180221e90(lVar4 + 0x12c0);
        thunk_FUN_180223b54(*(undefined8 *)(lVar4 + 0x1380));
        return;
      }
      goto LAB_18015727c;
    }
    FUN_180221e90(lVar4 + 0x12c0);
    thunk_FUN_180223aa0(100);
    FUN_180221b30(lVar4 + 0x12c0);
  }
  plVar2 = *(longlong **)(lVar4 + 0x14e0);
  *plVar2 = param_1;
  *(undefined4 *)(plVar2 + 1) = param_2;
  *(undefined4 *)((longlong)plVar2 + 0xc) = uVar5;
  *(undefined4 *)(plVar2 + 2) = uVar6;
  *(undefined4 *)((longlong)plVar2 + 0x14) = uVar7;
  *(undefined4 *)(plVar2 + 3) = uVar8;
  FUN_1801572a8();
LAB_18015727c:
  FUN_180221e90(lVar4 + 0x12c0);
  return;
}

