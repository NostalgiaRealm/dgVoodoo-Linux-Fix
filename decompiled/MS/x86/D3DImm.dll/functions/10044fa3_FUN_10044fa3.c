/*
 * FUN_10044fa3 at 10044fa3
 * undefined4 __thiscall FUN_10044fa3(void * this, undefined4 * param_1, uint param_2)
 * Address ranges: 10044fa3-10045234
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10044fa3(void *this,undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  ushort in_FPUControlWord;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  undefined4 local_c;
  uint local_8;
  
  BVar4 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar4 == 0) {
    FUN_1003c823();
  }
  uVar9 = 0x80070057;
  if (((*(char *)((int)this + 0x1750) == '\0') ||
      (local_c = 0, uVar9 = local_c, *(int *)((int)this + 0x1748) != 0)) ||
     (*(char *)((int)this + 0x1751) == '\0')) goto LAB_10045220;
  uVar7 = *(uint *)((int)this + 0x1740);
  if ((*(int *)((int)this + 0x1738) - 4U <= uVar7) &&
     (local_8 = uVar7, uVar7 % *(uint *)((int)this + 0x1680) == 0)) {
    uVar6 = *(uint *)((int)this + 0x1734);
    local_1c = CONCAT31(local_1c._1_3_,~(byte)(uVar6 >> 2)) & 0xffffff01;
    local_20 = CONCAT31(local_20._1_3_,~(byte)(uVar6 >> 4)) & 0xffffff01;
    local_14 = *(int *)((int)this + 0x1674);
    local_18 = *(int *)((int)this + 0x1678);
    local_24 = CONCAT31(local_24._1_3_,~(byte)(uVar6 >> 3)) & 0xffffff01;
    BVar4 = TryEnterCriticalSection(DAT_1006cbd0);
    if (BVar4 == 0) {
      FUN_1003c823();
    }
    local_10 = &local_28;
    local_8 = (uint)in_FPUControlWord;
    local_28 = local_8 | 0x80000000;
    if ((local_8 & 0xf3f) != 0x23f) {
      local_28 = local_8;
    }
    bVar3 = true;
    local_8 = 1;
    if ((local_14 != 0) && (uVar7 < 0x10000)) {
      if ((local_18 < 1) || (6 < local_18)) {
        bVar3 = false;
      }
      if ((((bVar3) || (param_2 == 2)) && (*(int *)((int)this + 0x1688) != 3)) && (bVar3)) {
        iVar1 = *(int *)((int)this + 0x18);
        iVar2 = *(int *)((int)this + 0x28);
        if (((((iVar1 == 0) || (*(char *)(iVar1 + 9) == '\0')) &&
             ((iVar2 == 0 || (*(char *)(iVar2 + 9) == '\0')))) &&
            ((iVar1 == 0 || (*(char *)(iVar1 + 8) == '\0')))) &&
           ((iVar2 == 0 || (*(char *)(iVar2 + 8) == '\0')))) {
          FUN_10043058(this,local_18,(int)this + 0x1684,local_14,uVar7,0,0,param_2,(char)local_24,
                       (byte)local_20,(char)local_1c);
        }
      }
    }
    LeaveCriticalSection(DAT_1006cbd0);
    iVar1 = *(int *)((int)this + 0x1678);
    if (iVar1 == 3) {
      uVar5 = *(uint *)((int)this + 0x1690) >> 2;
      uVar7 = local_8;
      puVar8 = (undefined4 *)
               ((*(int *)((int)this + 0x1740) + -1) * *(uint *)((int)this + 0x1690) +
               (int)*(undefined4 **)((int)this + 0x1674));
      puVar10 = *(undefined4 **)((int)this + 0x1674);
    }
    else if (iVar1 == 5) {
      puVar10 = *(undefined4 **)((int)this + 0x1674);
      uVar7 = 2;
      uVar5 = (*(uint *)((int)this + 0x1690) & 0x7fffffff) >> 1;
      puVar8 = (undefined4 *)
               ((*(int *)((int)this + 0x1740) + -2) * *(uint *)((int)this + 0x1690) + (int)puVar10);
    }
    else {
      if (iVar1 != 6) {
        *(undefined4 *)((int)this + 0x1740) = 0;
        uVar7 = 0;
        goto LAB_100451f6;
      }
      uVar6 = *(uint *)((int)this + 0x1690);
      uVar5 = uVar6 >> 2;
      puVar10 = (undefined4 *)(uVar6 + *(int *)((int)this + 0x1674));
      uVar7 = 2;
      puVar8 = (undefined4 *)
               ((*(int *)((int)this + 0x1740) + -1) * uVar6 + *(int *)((int)this + 0x1674));
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    *(uint *)((int)this + 0x1740) = uVar7;
  }
LAB_100451f6:
  puVar10 = (undefined4 *)(uVar7 * *(uint *)((int)this + 0x1690) + *(int *)((int)this + 0x1674));
  for (uVar6 = *(uint *)((int)this + 0x1690) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar10 = *param_1;
    param_1 = param_1 + 1;
    puVar10 = puVar10 + 1;
  }
  *(int *)((int)this + 0x1740) = *(int *)((int)this + 0x1740) + 1;
  *(int *)((int)this + 0x1744) = *(int *)((int)this + 0x1744) + 1;
  uVar9 = local_c;
LAB_10045220:
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar9;
}

