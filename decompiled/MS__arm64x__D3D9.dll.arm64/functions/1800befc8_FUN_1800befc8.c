/*
 * FUN_1800befc8 at 1800befc8
 * undefined FUN_1800befc8(void)
 * Address ranges: 1800befc8-1800bf163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800befc8(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  iVar2 = *(int *)((longlong)param_1 + 0x14);
  if (iVar2 == (int)param_1[2]) {
    uVar3 = 0x10;
    if (iVar2 != 0) {
      uVar3 = iVar2 << 1;
    }
    lVar4 = thunk_FUN_1800ffaf8((ulonglong)uVar3 * 0x898 + 0x7f);
    if (lVar4 != 0) {
      uVar8 = lVar4 + 0x7fU & 0xffffffffffffff80;
      uVar6 = (ulonglong)*(uint *)(param_1 + 2);
      uVar7 = 0;
      if (*(uint *)(param_1 + 2) != 0) {
        do {
          lVar5 = uVar8 + uVar7 * 0x898;
          *(undefined8 *)(lVar5 + 0x10) = 0;
          *(undefined8 *)(lVar5 + 0x18) = 0;
          *(undefined8 *)(lVar5 + 0x878) = 0;
          *(undefined8 *)(lVar5 + 0x880) = 0;
          *(undefined8 *)(lVar5 + 0x888) = 0;
          *(undefined8 *)(lVar5 + 0x890) = 0;
          *(undefined8 *)(lVar5 + 0x20) = 0;
          *(undefined4 *)(lVar5 + 0x874) = 0;
          *(undefined2 *)(lVar5 + 0x28) = 0xffff;
          thunk_FUN_1800013f0(lVar5,param_1[1] + uVar7 * 0x898,0x898);
          uVar6 = (ulonglong)*(uint *)(param_1 + 2);
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 2));
      }
      for (; (uint)uVar6 < uVar3; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        lVar5 = uVar8 + uVar6 * 0x898;
        *(undefined8 *)(lVar5 + 0x10) = 0;
        *(undefined8 *)(lVar5 + 0x18) = 0;
        *(undefined8 *)(lVar5 + 0x878) = 0;
        *(undefined8 *)(lVar5 + 0x880) = 0;
        *(undefined8 *)(lVar5 + 0x888) = 0;
        *(undefined8 *)(lVar5 + 0x890) = 0;
        *(undefined8 *)(lVar5 + 0x20) = 0;
        *(undefined4 *)(lVar5 + 0x874) = 0;
        *(undefined2 *)(lVar5 + 0x28) = 0xffff;
      }
      thunk_FUN_1800ffb38(*param_1);
      *param_1 = lVar4;
      param_1[1] = uVar8;
      *(uint *)((longlong)param_1 + 0x14) = uVar3;
    }
  }
  uVar3 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar3) {
    while (param_2 < uVar3) {
      thunk_FUN_1800013f0(param_1[1] + (ulonglong)uVar3 * 0x898,
                          param_1[1] + (ulonglong)(uVar3 - 1) * 0x898,0x898);
      uVar3 = uVar3 - 1;
    }
    lVar4 = (ulonglong)param_2 * 0x898;
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    *(undefined8 *)(param_1[1] + lVar4 + 8) = *param_4;
    thunk_FUN_1800013f0(param_1[1] + lVar4 + 0x10,param_5,0x888);
    *(undefined8 *)(param_1[1] + lVar4) = param_3;
  }
  return;
}

