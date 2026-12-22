/*
 * FUN_1800435e0 at 1800435e0
 * undefined __fastcall FUN_1800435e0(longlong param_1, ulonglong param_2, byte param_3)
 * Address ranges: 1800435e0-1800436b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800435e0(longlong param_1,ulonglong param_2,byte param_3)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  int7 local_res8;
  undefined1 uStackX_f;
  ulonglong local_res10;
  ulonglong uVar6;
  
  uVar2 = *(uint *)(param_1 + 0xfa10);
  uVar7 = 0;
  if (uVar2 != 0) {
    lVar3 = *(longlong *)(param_1 + 0xfa08);
    uVar8 = uVar2;
    do {
      uVar5 = uVar8 + uVar7 >> 1;
      uVar6 = (ulonglong)uVar5;
      uVar4 = *(ulonglong *)(lVar3 + uVar6 * 0x18);
      if (uVar4 <= param_2) {
        if (param_2 <= uVar4) break;
        uVar7 = uVar5 + 1;
        uVar6 = (ulonglong)uVar7;
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
    } while (uVar8 != uVar7);
    if ((((uint)uVar6 != uVar2) && (*(ulonglong *)(lVar3 + uVar6 * 0x18) == param_2)) &&
       (lVar3 + 0x10 + uVar6 * 0x18 != 0)) {
      pcVar1 = (char *)(lVar3 + 0x11 + uVar6 * 0x18);
      *pcVar1 = *pcVar1 + '\x01';
      *(undefined1 *)(lVar3 + 0x17 + uVar6 * 0x18) = 1;
      return;
    }
  }
  local_res8 = (uint7)param_3 << 0x30;
  _local_res8 = CONCAT17(1,CONCAT52((int5)((uint7)local_res8 >> 0x10),0x100));
  local_res10 = param_2;
  FUN_18004b4c0((longlong *)(param_1 + 64000),&local_res10,(undefined8 *)&local_res8);
  return;
}

