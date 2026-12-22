/*
 * FUN_18002bb40 at 18002bb40
 * undefined __cdecl FUN_18002bb40(longlong param_1, longlong * param_2)
 * Address ranges: 18002bb40-18002bcdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002bb40(longlong param_1,longlong *param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  FUN_180028880(param_1 + 0x34e8);
  lVar5 = param_2[6];
  lVar13 = param_2[1];
  lVar12 = *param_2;
  lVar10 = param_2[3];
  lVar8 = param_2[2];
  lVar7 = *(longlong *)(param_1 + 0x31c0);
  lVar2 = param_2[7];
  lVar11 = param_2[5];
  lVar9 = param_2[4];
  puVar1 = (uint *)(lVar7 + 0x12c0);
  FUN_1800416a0(puVar1);
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_180041560((longlong)puVar1,0x48);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1800611f0((uint *)(lVar7 + 0x1300));
      puVar3[1] = 0x48;
      puVar3[2] = param_1;
      puVar3[4] = lVar13;
      puVar3[3] = lVar12;
      puVar3[6] = lVar10;
      puVar3[5] = lVar8;
      puVar3[8] = lVar11;
      puVar3[7] = lVar9;
      puVar3[9] = lVar5;
      *(int *)(puVar3 + 10) = (int)lVar2;
      puVar6 = (undefined8 *)((longlong)puVar3 + 0x5bU & 0xfffffffffffffff8);
      *puVar6 = 0;
      *puVar3 = FUN_18002bce0;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) = puVar6;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar1 = 0;
        SetEvent(*(HANDLE *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_18002bcc4;
    }
    *puVar1 = 0;
    Sleep(100);
    FUN_1800416a0(puVar1);
  }
  plVar4 = *(longlong **)(lVar7 + 0x14e0);
  *plVar4 = param_1;
  plVar4[2] = lVar13;
  plVar4[1] = lVar12;
  plVar4[4] = lVar10;
  plVar4[3] = lVar8;
  plVar4[6] = lVar11;
  plVar4[5] = lVar9;
  plVar4[7] = lVar5;
  *(int *)(plVar4 + 8) = (int)lVar2;
  FUN_18002bce0(plVar4);
LAB_18002bcc4:
  *puVar1 = 0;
  return;
}

