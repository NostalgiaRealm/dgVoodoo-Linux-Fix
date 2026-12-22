/*
 * FUN_18001d4e0 at 18001d4e0
 * undefined __fastcall FUN_18001d4e0(longlong param_1, uint param_2, longlong param_3)
 * Address ranges: 18001d4e0-18001d5ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d4e0(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  uint local_res10 [6];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  FUN_1800f86e0(local_res10);
  uVar5 = 0;
  puVar6 = (undefined8 *)((longlong)(int)param_2 * 0x40 + *(longlong *)(param_1 + 0xe10));
  uVar4 = 0;
  do {
    iVar2 = (int)uVar4;
    uVar7 = 0;
    do {
      iVar3 = (int)uVar7;
      lVar1 = uVar7 * 4;
      uVar7 = (ulonglong)(iVar3 + 4U);
      *(float *)((longlong)&local_78 + (ulonglong)(iVar3 + uVar5) * 4) =
           *(float *)(param_3 + (ulonglong)(iVar2 + 1) * 4) *
           *(float *)((longlong)puVar6 + (ulonglong)(iVar3 + 1) * 4) +
           *(float *)(param_3 + uVar4 * 4) * *(float *)((longlong)puVar6 + lVar1) +
           *(float *)(param_3 + (ulonglong)(iVar2 + 2) * 4) *
           *(float *)((longlong)puVar6 + (ulonglong)(iVar3 + 2) * 4) +
           *(float *)(param_3 + (ulonglong)(iVar2 + 3) * 4) *
           *(float *)((longlong)puVar6 + (ulonglong)(iVar3 + 3) * 4);
    } while (iVar3 + 4U != 0x10);
    uVar5 = uVar5 + 1;
    uVar4 = (ulonglong)(iVar2 + 4);
  } while (uVar5 < 4);
  *puVar6 = local_78;
  puVar6[1] = uStack_70;
  puVar6[2] = local_68;
  puVar6[3] = uStack_60;
  puVar6[4] = local_58;
  puVar6[5] = uStack_50;
  puVar6[6] = local_48;
  puVar6[7] = uStack_40;
  FUN_18001d1e4(param_1,param_2);
  FUN_1800f871c();
  return;
}

