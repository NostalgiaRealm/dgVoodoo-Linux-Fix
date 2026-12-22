/*
 * FUN_1800be8ec at 1800be8ec
 * undefined __fastcall FUN_1800be8ec(longlong * param_1, uint param_2, undefined8 param_3, undefined8 * param_4, undefined8 * param_5)
 * Address ranges: 1800be8ec-1800beada
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800be8ec(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  iVar1 = *(int *)((longlong)param_1 + 0x14);
  if (iVar1 == (int)param_1[2]) {
    uVar3 = (ulonglong)(uint)(iVar1 * 2);
    if (iVar1 == 0) {
      uVar3 = 0x10;
    }
    lVar2 = thunk_FUN_1800f9ccc(uVar3 * 0x898 + 0x7f);
    uVar7 = 0;
    if (lVar2 != 0) {
      uVar6 = lVar2 + 0x7fU & 0xffffffffffffff80;
      if ((int)param_1[2] == 0) {
        uVar9 = uVar6 | 0x28;
        uVar5 = 0;
      }
      else {
        uVar9 = uVar6 + 0x28;
        do {
          lVar4 = uVar7 * 0x898;
          *(undefined8 *)(uVar6 + 0x10 + lVar4) = 0;
          *(undefined8 *)(uVar6 + 0x18 + lVar4) = 0;
          *(undefined8 *)(uVar6 + 0x20 + lVar4) = 0;
          *(undefined4 *)(uVar6 + 0x874 + lVar4) = 0;
          *(undefined8 *)(uVar6 + 0x878 + lVar4) = 0;
          *(undefined8 *)(uVar6 + 0x880 + lVar4) = 0;
          *(undefined8 *)(uVar6 + 0x888 + lVar4) = 0;
          *(undefined8 *)(uVar6 + 0x890 + lVar4) = 0;
          *(undefined2 *)(uVar9 + lVar4) = 0xffff;
          FUN_1800fa6b0((undefined8 *)(lVar4 + uVar6),(undefined8 *)(lVar4 + param_1[1]),0x898);
          uVar5 = *(uint *)(param_1 + 2);
          uVar8 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar8;
        } while (uVar8 < uVar5);
      }
      for (; uVar5 < (uint)uVar3; uVar5 = uVar5 + 1) {
        lVar4 = (ulonglong)uVar5 * 0x898;
        *(undefined8 *)(uVar6 + 0x10 + lVar4) = 0;
        *(undefined8 *)(uVar6 + 0x18 + lVar4) = 0;
        *(undefined8 *)(uVar6 + 0x20 + lVar4) = 0;
        *(undefined4 *)(uVar6 + 0x874 + lVar4) = 0;
        *(undefined8 *)(uVar6 + 0x878 + lVar4) = 0;
        *(undefined8 *)(uVar6 + 0x880 + lVar4) = 0;
        *(undefined8 *)(uVar6 + 0x888 + lVar4) = 0;
        *(undefined8 *)(uVar6 + 0x890 + lVar4) = 0;
        *(undefined2 *)(uVar9 + lVar4) = 0xffff;
      }
      FUN_1800f9cf0((LPVOID)*param_1);
      *param_1 = lVar2;
      param_1[1] = uVar6;
      *(uint *)((longlong)param_1 + 0x14) = (uint)uVar3;
    }
  }
  uVar5 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar5) {
    while (param_2 < uVar5) {
      uVar3 = (ulonglong)uVar5;
      uVar5 = uVar5 - 1;
      FUN_1800fa6b0((undefined8 *)(uVar3 * 0x898 + param_1[1]),
                    (undefined8 *)((ulonglong)uVar5 * 0x898 + param_1[1]),0x898);
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    lVar2 = (ulonglong)param_2 * 0x898;
    *(undefined8 *)(param_1[1] + 8 + lVar2) = *param_4;
    FUN_1800fa6b0((undefined8 *)(param_1[1] + 0x10 + lVar2),param_5,0x888);
    *(undefined8 *)(lVar2 + param_1[1]) = param_3;
  }
  return;
}

