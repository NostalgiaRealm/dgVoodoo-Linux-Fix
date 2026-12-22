/*
 * FUN_18003dd30 at 18003dd30
 * undefined8 __fastcall FUN_18003dd30(longlong param_1, longlong param_2, undefined8 param_3, undefined4 param_4, longlong * param_5)
 * Address ranges: 18003dd30-18003de2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18003dd30(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
             longlong *param_5)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_res8;
  undefined8 local_818;
  uint auStack_810 [510];
  
  uVar6 = 0;
  uVar7 = uVar6;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      uVar4 = (ulonglong)*(byte *)(param_1 + 0x214 + uVar7);
      bVar1 = *(byte *)(param_1 + 0x19 + uVar4 * 8);
      uVar3 = (uint)bVar1;
      uVar6 = uVar7;
      pcVar2 = FUN_1800881bc(bVar1);
      (&local_818)[uVar7 * 4] = pcVar2;
      bVar1 = *(byte *)(param_1 + 0x18 + uVar4 * 8);
      auStack_810[uVar7 * 8] = uVar3 & 0xf;
      uVar3 = (uint)*(char *)(param_1 + 0x14 + uVar4 * 8);
      auStack_810[uVar7 * 8 + 1] = *(uint *)(&DAT_180100a90 + (ulonglong)bVar1 * 4);
      bVar1 = *(byte *)(param_1 + 0x17 + uVar4 * 8);
      auStack_810[uVar7 * 8 + 2] = uVar3;
      auStack_810[uVar7 * 8 + 3] = (uint)bVar1 << 2;
      if (param_2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(param_2 + (ulonglong)uVar3 * 4);
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      auStack_810[uVar7 * 8 + 4] = (uint)(uVar3 != 0);
      auStack_810[uVar7 * 8 + 5] = uVar3;
      uVar7 = uVar6;
    } while (uVar5 < *(uint *)(param_1 + 8));
  }
  local_res8 = 0;
  (**(code **)(*param_5 + 0x58))(param_5,&local_818,uVar6,param_3,param_4,&local_res8);
  return local_res8;
}

