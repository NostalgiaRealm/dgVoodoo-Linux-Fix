/*
 * FUN_180029e20 at 180029e20
 * undefined __cdecl FUN_180029e20(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined8 * param_6, undefined4 param_7)
 * Address ranges: 180029e20-180029f87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029e20(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 *param_6,undefined4 param_7)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_180028880(param_1 + 0x34e8);
  lVar5 = *(longlong *)(param_1 + 0x31c0);
  puVar1 = (uint *)(lVar5 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar2 = (undefined8 *)FUN_180041560((longlong)puVar1,0xb8);
    if (puVar2 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar5 + 0x1300));
      puVar2[1] = 0xb8;
      puVar2[3] = param_1;
      puVar4 = (undefined8 *)((longlong)puVar2 + 0x3bU & 0xfffffffffffffff8);
      *(undefined4 *)(puVar2 + 4) = param_2;
      *(undefined4 *)((longlong)puVar2 + 0x24) = param_3;
      *(undefined4 *)(puVar2 + 5) = param_4;
      *(undefined4 *)((longlong)puVar2 + 0x2c) = param_5;
      *(undefined4 *)(puVar2 + 6) = param_7;
      puVar2[2] = puVar4;
      uVar8 = *param_6;
      uVar7 = param_6[3];
      uVar6 = param_6[2];
      puVar4[1] = param_6[1];
      *puVar4 = uVar8;
      puVar4[3] = uVar7;
      puVar4[2] = uVar6;
      uVar8 = param_6[4];
      uVar7 = param_6[7];
      uVar6 = param_6[6];
      puVar4[5] = param_6[5];
      puVar4[4] = uVar8;
      puVar4[7] = uVar7;
      puVar4[6] = uVar6;
      uVar8 = param_6[8];
      uVar7 = param_6[0xb];
      uVar6 = param_6[10];
      puVar4[9] = param_6[9];
      puVar4[8] = uVar8;
      puVar4[0xb] = uVar7;
      puVar4[10] = uVar6;
      uVar8 = param_6[0xc];
      uVar7 = param_6[0xf];
      uVar6 = param_6[0xe];
      puVar4[0xd] = param_6[0xd];
      puVar4[0xc] = uVar8;
      puVar4[0xf] = uVar7;
      puVar4[0xe] = uVar6;
      uVar6 = param_6[0x10];
      puVar4[0x11] = param_6[0x11];
      puVar4[0x10] = uVar6;
      puVar4[0x12] = 0;
      *puVar2 = FUN_180029f88;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4 + 0x12
      ;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_180029f68;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar3 = *(longlong **)(lVar5 + 0x14e0);
  *plVar3 = (longlong)param_6;
  plVar3[1] = param_1;
  *(undefined4 *)(plVar3 + 2) = param_2;
  *(undefined4 *)((longlong)plVar3 + 0x14) = param_3;
  *(undefined4 *)(plVar3 + 3) = param_4;
  *(undefined4 *)((longlong)plVar3 + 0x1c) = param_5;
  *(undefined4 *)(plVar3 + 4) = param_7;
  FUN_180029f88(plVar3);
LAB_180029f68:
  *puVar1 = 0;
  return;
}

