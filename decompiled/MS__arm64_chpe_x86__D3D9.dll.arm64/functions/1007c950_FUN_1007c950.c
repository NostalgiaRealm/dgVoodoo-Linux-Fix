/*
 * FUN_1007c950 at 1007c950
 * undefined FUN_1007c950(void)
 * Address ranges: 1007c950-1007ca93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c950(ulonglong param_1,undefined8 param_2,ulonglong param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 extraout_x1;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  int extraout_w11;
  int extraout_w12;
  int extraout_w13;
  int extraout_w14;
  int extraout_w15;
  undefined1 auStack_720 [20];
  undefined1 auStack_70c [4];
  undefined1 auStack_708 [1768];
  ulonglong uVar7;
  
  param_3 = param_3 & 0xffffffff;
  uVar4 = *(uint *)((int)param_2 + 8);
  uVar8 = (ulonglong)uVar4;
  uVar7 = param_1 & 0xffffffff;
  iVar6 = (int)param_1;
  uVar5 = 0;
  if (uVar4 != 0) {
    uVar10 = ZEXT48(auStack_70c);
    uVar9 = ZEXT48(auStack_708);
    uVar4 = uVar5;
    do {
      iVar11 = (int)param_2 + (uint)*(byte *)(uVar4 + (int)param_2 + 0x214) * 8;
      bVar1 = *(byte *)(iVar11 + 0x19);
      uVar5 = uVar4;
      uVar3 = FUN_100acb00(bVar1);
      iVar6 = (int)uVar7;
      *(undefined4 *)(extraout_w15 + uVar4 * 0x1c) = uVar3;
      *(uint *)(extraout_w14 + uVar4 * 0x1c) = bVar1 & 0xf;
      *(undefined4 *)(extraout_w13 + uVar4 * 0x1c) =
           *(undefined4 *)(&DAT_10187100 + (uint)*(byte *)(iVar11 + 0x18) * 4);
      cVar2 = *(char *)(iVar11 + 0x14);
      *(int *)(extraout_w12 + uVar4 * 0x1c) = (int)cVar2;
      *(uint *)(extraout_w11 + uVar4 * 0x1c) = (uint)*(byte *)(iVar11 + 0x17) << 2;
      if ((int)param_3 == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)((int)param_3 + cVar2 * 4);
      }
      uVar5 = uVar5 + 1;
      *(uint *)((int)uVar10 + uVar4 * 0x1c) = (uint)(iVar11 != 0);
      *(int *)((int)uVar9 + uVar4 * 0x1c) = iVar11;
      param_2 = extraout_x1;
      uVar4 = uVar5;
    } while (uVar5 < (uint)uVar8);
  }
  uVar3 = FUN_10138ba0(*(int *)(iVar6 + 4) + *(int *)(iVar6 + 8) * 0x1700 + 0x1d30,auStack_720,uVar5
                      );
  return uVar3;
}

