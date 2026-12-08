/*
 * FUN_10008110 at 10008110
 * undefined4 __thiscall FUN_10008110(void * this, char param_1, undefined4 param_2, int param_3)
 * Address ranges: 10008110-10008229
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10008110(void *this,char param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_c;
  char local_5;
  
  FUN_10003f34(&local_5,(byte)(*(uint *)((int)this + 0xdd0) >> 2) & 1);
  piVar4 = (int *)FUN_100087e5((void *)((int)this + 0xe48),&param_2);
  if (piVar4 == (int *)0x0) {
    local_c = FUN_100d0185(0x408);
    iVar5 = FUN_1000881f((void *)((int)this + 0xe48),&param_2,&local_c);
    piVar4 = (int *)(iVar5 + 4);
    FUN_100d0300((int *)*piVar4,0,0x408);
  }
  uVar8 = 0x8007000e;
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    uVar6 = 0;
    if (param_1 == '\0') {
      do {
        if (*(char *)(param_3 + 3 + uVar6 * 4) != -1) goto LAB_10008219;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x100);
      if (uVar6 != 0x100) goto LAB_10008219;
    }
    bVar3 = false;
    uVar6 = 0;
    do {
      iVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_3 + 3 + uVar6 * 4),
                                         *(undefined1 *)(param_3 + uVar6 * 4)),
                                *(undefined1 *)(param_3 + 1 + uVar6 * 4)),
                       *(undefined1 *)(param_3 + 2 + uVar6 * 4));
      iVar2 = *(int *)(iVar5 + uVar6 * 4);
      *(int *)(iVar5 + uVar6 * 4) = iVar7;
      bVar3 = (bool)(bVar3 | iVar7 != iVar2);
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x100);
    if (bVar3) {
      puVar1 = (uint *)(iVar5 + 0x400);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(uint *)(iVar5 + 0x404) = *(int *)(iVar5 + 0x404) + (uint)(0xfffffffe < uVar6);
      *(undefined4 *)((int)this + 0x667c) = 0xffff;
      *(undefined4 *)((int)this + 0x6688) = 0x1f;
    }
    uVar8 = 0;
  }
LAB_10008219:
  FUN_10003f7d(&local_5);
  return uVar8;
}

