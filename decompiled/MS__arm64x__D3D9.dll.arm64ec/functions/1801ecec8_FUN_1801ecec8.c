/*
 * FUN_1801ecec8 at 1801ecec8
 * undefined FUN_1801ecec8(void)
 * Address ranges: 1801ecec8-1801ecfb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801ecec8(longlong param_1,ulonglong param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  int local_4c [3];
  
  iVar3 = FUN_1801ed128(param_1,*(longlong *)(param_1 + 0x58) + (param_2 & 0xffffffff));
  uVar5 = (ulonglong)(iVar3 != -1);
  if (iVar3 != -1) {
    uVar5 = 0;
    uVar7 = 0;
    lVar1 = *(longlong *)
             (*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(param_1 + 0x80) * 0x18 + 8) +
            (ulonglong)*(uint *)(param_1 + 0x84) * 0x28;
    uVar2 = *(uint *)(lVar1 + 0x10);
    if (uVar2 != 0) {
      lVar6 = *(longlong *)(lVar1 + 8);
      lVar8 = *(longlong *)(param_1 + 0x70);
      local_4c[0] = param_3;
      do {
        uVar7 = (uint)uVar5;
        iVar4 = FUN_18021c750(lVar8 + (ulonglong)*(uint *)(lVar6 + uVar5 * 4),lVar8 + iVar3);
        if (iVar4 == 0) {
          *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - local_4c[0]) + -1;
          break;
        }
        uVar7 = uVar7 + 1;
        uVar5 = (ulonglong)uVar7;
      } while (uVar7 < uVar2);
    }
    uVar5 = (ulonglong)(iVar3 != -1);
    if (uVar7 == *(uint *)(lVar1 + 0x10)) {
      local_4c[0] = iVar3;
      uVar5 = FUN_180105980(lVar1 + 8,local_4c);
    }
  }
  return uVar5;
}

