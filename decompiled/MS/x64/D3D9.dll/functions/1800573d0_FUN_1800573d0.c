/*
 * FUN_1800573d0 at 1800573d0
 * undefined __fastcall FUN_1800573d0(longlong param_1, longlong param_2, longlong param_3)
 * Address ranges: 1800573d0-18005749b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800573d0(longlong param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte local_828 [8];
  uint auStack_820 [512];
  
  uVar3 = 0;
  uVar6 = 0;
  if (*(int *)(param_2 + 8) != 0) {
    do {
      uVar5 = (ulonglong)*(byte *)(param_2 + 0x214 + uVar6);
      bVar1 = *(byte *)(param_2 + 0x19 + uVar5 * 8);
      uVar3 = (uint)bVar1;
      uVar7 = uVar6;
      pcVar2 = FUN_1800881bc(bVar1);
      *(char **)(local_828 + uVar6 * 0x20) = pcVar2;
      bVar1 = *(byte *)(param_2 + 0x18 + uVar5 * 8);
      auStack_820[uVar6 * 8] = uVar3 & 0xf;
      uVar3 = (uint)*(char *)(param_2 + 0x14 + uVar5 * 8);
      auStack_820[uVar6 * 8 + 1] = *(uint *)(&DAT_180100a90 + (ulonglong)bVar1 * 4);
      bVar1 = *(byte *)(param_2 + 0x17 + uVar5 * 8);
      auStack_820[uVar6 * 8 + 2] = uVar3;
      auStack_820[uVar6 * 8 + 3] = (uint)bVar1 << 2;
      if (param_3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(param_3 + (ulonglong)uVar3 * 4);
      }
      uVar3 = (int)uVar7 + 1;
      auStack_820[uVar6 * 8 + 4] = (uint)(uVar4 != 0);
      auStack_820[uVar6 * 8 + 5] = uVar4;
      uVar6 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_2 + 8));
  }
  FUN_1800e4b40((longlong *)
                ((ulonglong)*(uint *)(param_1 + 0x10) * 0x1b00 + *(longlong *)(param_1 + 8) + 0x2300
                ),local_828,uVar3);
  return;
}

