/*
 * FUN_1800216e0 at 1800216e0
 * undefined __fastcall FUN_1800216e0(undefined8 param_1, longlong * param_2, longlong param_3, longlong param_4, uint param_5, uint param_6, int param_7)
 * Address ranges: 1800216e0-18002187d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800216e0(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
                  uint param_5,uint param_6,int param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar11 = *(uint *)(param_2 + 1);
  uVar12 = (ulonglong)uVar11;
  puVar9 = (undefined8 *)((ulonglong)(uVar11 * param_7) + *param_2);
  puVar10 = (undefined8 *)(param_4 + (ulonglong)*(byte *)(param_3 + 3) * 4);
  cVar3 = *(char *)(param_3 + 1);
  if (cVar3 == '\x01') {
    uVar11 = param_6 >> 1;
    if (uVar11 != 0) {
      do {
        *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
        puVar2 = (undefined4 *)((longlong)puVar9 + uVar12);
        puVar9 = (undefined8 *)((longlong)puVar9 + uVar12 * 2);
        *(undefined4 *)((longlong)puVar10 + (ulonglong)param_5) = *puVar2;
        puVar10 = (undefined8 *)((longlong)puVar10 + (ulonglong)param_5 * 2);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if ((param_6 & 1) != 0) {
      *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
    }
  }
  else if (cVar3 == '\x02') {
    uVar11 = param_6 >> 1;
    if (uVar11 != 0) {
      uVar13 = (ulonglong)param_5;
      do {
        *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
        *(undefined4 *)((longlong)puVar10 + 4) = *(undefined4 *)((longlong)puVar9 + 4);
        *(undefined4 *)((longlong)puVar10 + uVar13) = *(undefined4 *)((longlong)puVar9 + uVar12);
        puVar2 = (undefined4 *)((longlong)puVar9 + uVar12 + 4);
        puVar9 = (undefined8 *)((longlong)puVar9 + uVar12 * 2);
        *(undefined4 *)((longlong)puVar10 + uVar13 + 4) = *puVar2;
        puVar10 = (undefined8 *)((longlong)puVar10 + uVar13 * 2);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if ((param_6 & 1) != 0) {
      *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
      *(undefined4 *)((longlong)puVar10 + 4) = *(undefined4 *)((longlong)puVar9 + 4);
    }
  }
  else if (cVar3 == '\x03') {
    uVar11 = param_6 >> 1;
    if (uVar11 != 0) {
      uVar13 = (ulonglong)param_5;
      do {
        *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
        *(undefined4 *)((longlong)puVar10 + 4) = *(undefined4 *)((longlong)puVar9 + 4);
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)((longlong)puVar10 + uVar13) = *(undefined4 *)((longlong)puVar9 + uVar12);
        *(undefined4 *)((longlong)puVar10 + uVar13 + 4) =
             *(undefined4 *)((longlong)puVar9 + uVar12 + 4);
        puVar2 = (undefined4 *)((longlong)puVar9 + uVar12 + 8);
        puVar9 = (undefined8 *)((longlong)puVar9 + uVar12 * 2);
        *(undefined4 *)((longlong)puVar10 + uVar13 + 8) = *puVar2;
        puVar10 = (undefined8 *)((longlong)puVar10 + uVar13 * 2);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    if ((param_6 & 1) != 0) {
      *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
      *(undefined4 *)((longlong)puVar10 + 4) = *(undefined4 *)((longlong)puVar9 + 4);
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar9 + 1);
    }
  }
  else if (cVar3 == '\x04') {
    uVar8 = param_6 >> 1;
    if (uVar8 != 0) {
      do {
        uVar4 = *puVar9;
        uVar5 = puVar9[1];
        uVar6 = *(undefined8 *)((longlong)puVar9 + (ulonglong)uVar11);
        uVar7 = ((undefined8 *)((longlong)puVar9 + (ulonglong)uVar11))[1];
        puVar9 = (undefined8 *)((longlong)puVar9 + uVar12 * 2);
        *puVar10 = uVar4;
        puVar10[1] = uVar5;
        puVar1 = (undefined8 *)((longlong)puVar10 + (ulonglong)param_5);
        *puVar1 = uVar6;
        puVar1[1] = uVar7;
        puVar10 = (undefined8 *)((longlong)puVar10 + (ulonglong)param_5 * 2);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if ((param_6 & 1) != 0) {
      uVar4 = puVar9[1];
      *puVar10 = *puVar9;
      puVar10[1] = uVar4;
    }
  }
  return;
}

