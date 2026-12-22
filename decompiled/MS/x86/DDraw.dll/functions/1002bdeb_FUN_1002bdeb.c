/*
 * FUN_1002bdeb at 1002bdeb
 * uint __thiscall FUN_1002bdeb(void * this, undefined4 param_1, uint * param_2, undefined4 * param_3)
 * Address ranges: 1002bdeb-1002bf47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002bdeb(void *this,undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  uint *extraout_EDX;
  uint *extraout_EDX_00;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint local_10;
  
  BVar2 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar2 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  uVar6 = 0x80070057;
  if ((((param_3 != (undefined4 *)0x0) && (*param_3 = 0, param_2 != (uint *)0x0)) &&
      (uVar6 = 0x88760064, (*param_2 & 0x3800401) == 0)) &&
     (uVar6 = 0x887601c2, *(char *)((int)this + 8) == '\0')) {
    piVar7 = (int *)0x0;
    local_10 = 0x887600ff;
    iVar5 = 0;
    puVar4 = param_2;
    if (((*(int *)((int)this + 0x110) != 0) &&
        (iVar3 = FUN_100316bb((uint *)(*(int *)((int)this + 0x110) + 0x1b8),param_2),
        puVar4 = extraout_EDX, (char)iVar3 != '\0')) &&
       ((*(uint *)((int)this + 0x1bc) & 0xfe00) != 0x200)) {
      piVar7 = *(int **)((int)this + 0x110);
      iVar5 = 1;
    }
    param_2 = (uint *)0x0;
    do {
      if (piVar7 != (int *)0x0) break;
      piVar1 = *(int **)((int)this + (int)param_2 * 4 + 0x120);
      if (((piVar1 != (int *)0x0) &&
          (iVar3 = FUN_100316bb((uint *)(piVar1 + 0x6e),puVar4), puVar4 = extraout_EDX_00,
          (char)iVar3 != '\0')) && ((piVar1[0x6f] & 0xfe00U) != 0x200)) {
        iVar5 = iVar5 + 1;
        piVar7 = piVar1;
      }
      param_2 = (uint *)((int)param_2 + 1);
    } while (param_2 < (uint *)0x5);
    piVar1 = *(int **)((int)this + 0x118);
    uVar6 = 0x887600ff;
    if ((piVar1 == (int *)0x0) ||
       (iVar3 = FUN_100316bb((uint *)(piVar1 + 0x6e),puVar4), (char)iVar3 == '\0')) {
      if (piVar7 == (int *)0x0) goto LAB_1002bf35;
    }
    else {
      iVar5 = iVar5 + 1;
      piVar7 = piVar1;
    }
    uVar6 = local_10;
    if (iVar5 == 1) {
      iVar5 = (**(code **)(*piVar7 + 0x34))(param_1,param_3,0);
      uVar6 = -(uint)(iVar5 != 0) & 0x80004005;
    }
  }
LAB_1002bf35:
  LeaveCriticalSection(DAT_1006c254);
  return uVar6;
}

