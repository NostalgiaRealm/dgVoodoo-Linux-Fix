/*
 * FUN_1801d6e18 at 1801d6e18
 * undefined FUN_1801d6e18(void)
 * Address ranges: 1801d6e18-1801d6ecb;1801d6ee8-1801d6f4f;1801d6f54-1801d6f93;1801d6fa0-1801d6fb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d6e18(longlong *param_1,uint param_2,undefined8 param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  iVar3 = *(int *)((longlong)param_1 + 0x14);
  if (iVar3 == (int)param_1[2]) {
    uVar2 = 0x10;
    if (iVar3 != 0) {
      uVar2 = iVar3 << 1;
    }
    lVar4 = FUN_18021c090((ulonglong)uVar2 * 0x898 + 0x7f);
    if (lVar4 != 0) {
      uVar6 = lVar4 + 0x7fU & 0xffffffffffffff80;
      uVar1 = 0;
      if ((int)param_1[2] != 0) {
        *(undefined8 *)(uVar6 + 0x10) = 0;
        *(undefined8 *)(uVar6 + 0x18) = 0;
        *(undefined8 *)(uVar6 + 0x878) = 0;
        *(undefined8 *)(uVar6 + 0x880) = 0;
        *(undefined8 *)(uVar6 + 0x888) = 0;
        *(undefined8 *)(uVar6 + 0x890) = 0;
        *(undefined8 *)(uVar6 + 0x20) = 0;
        *(undefined4 *)(uVar6 + 0x874) = 0;
        *(undefined2 *)(uVar6 + 0x28) = 0xffff;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar6,param_1[1],0x898);
      }
      for (; uVar1 < uVar2; uVar1 = uVar1 + 1) {
        lVar5 = uVar6 + (ulonglong)uVar1 * 0x898;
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
      FUN_18021c0c0(*param_1);
      *(uint *)((longlong)param_1 + 0x14) = uVar2;
      *param_1 = lVar4;
      param_1[1] = uVar6;
    }
  }
  uVar2 = *(uint *)(param_1 + 2);
  if (*(uint *)((longlong)param_1 + 0x14) != uVar2) {
    if (uVar2 <= param_2) {
      *(int *)(param_1 + 2) = (int)param_1[2] + 1;
      *(undefined8 *)(param_1[1] + (ulonglong)param_2 * 0x898 + 8) = *param_4;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_1[1] + (ulonglong)param_2 * 0x898 + 0x10,param_5,0x888);
    }
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(param_1[1] + (ulonglong)uVar2 * 0x898,
                        param_1[1] + (ulonglong)(uVar2 - 1) * 0x898,0x898);
  }
  return;
}

