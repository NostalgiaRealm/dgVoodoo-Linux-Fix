/*
 * FUN_1800d3ff0 at 1800d3ff0
 * undefined FUN_1800d3ff0(void)
 * Address ranges: 1800d3ff0-1800d40d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800d3ff0(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar7;
  longlong lVar8;
  int local_60 [4];
  ulonglong uVar6;
  
  local_60[0] = FUN_1800d4240(param_1,*(longlong *)(param_1 + 0x58) + (param_2 & 0xffffffff));
  uVar4 = (uint)(local_60[0] != -1);
  if (local_60[0] != -1) {
    uVar6 = 0;
    uVar5 = 0;
    lVar1 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
            (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
    uVar2 = *(uint *)(lVar1 + 0x10);
    if (uVar2 != 0) {
      lVar7 = *(longlong *)(param_1 + 0x70);
      lVar8 = *(longlong *)(lVar1 + 8);
      do {
        uVar5 = (uint)uVar6;
        iVar3 = func_0x00018021c750(lVar7 + (ulonglong)*(uint *)(lVar8 + uVar6 * 4),
                                    lVar7 + local_60[0]);
        if (iVar3 == 0) {
          *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - param_3) + -1;
          break;
        }
        uVar5 = uVar5 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < uVar2);
    }
    if (uVar5 == *(uint *)(lVar1 + 0x10)) {
      uVar4 = FUN_180003690(lVar1 + 8,local_60);
    }
  }
  return uVar4;
}

