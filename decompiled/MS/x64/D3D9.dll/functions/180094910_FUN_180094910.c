/*
 * FUN_180094910 at 180094910
 * undefined1 __fastcall FUN_180094910(longlong param_1, float * param_2, longlong param_3, longlong * param_4)
 * Address ranges: 180094910-180094b5e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_180094910(longlong param_1,float *param_2,longlong param_3,longlong *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  longlong local_res20;
  uint in_stack_ffffffffffffff80;
  longlong local_78;
  longlong local_70;
  undefined1 local_68 [64];
  
  iVar1 = (**(code **)(*param_4 + 0x50))(param_4);
  if (iVar1 == 1) {
    uVar4 = 0xf;
    uVar5 = 0x22;
  }
  else if (iVar1 == 2) {
    uVar4 = 0x10;
    uVar5 = 0x23;
  }
  else if (iVar1 == 4) {
    uVar4 = 0x11;
    uVar5 = 0x24;
  }
  else if (iVar1 == 8) {
    uVar4 = 0x12;
    uVar5 = 0x25;
  }
  else {
    if (iVar1 != 0x10) {
      return 0;
    }
    uVar4 = 0x13;
    uVar5 = 0x26;
  }
  FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_res20,
                *(uint *)((longlong)param_4 + 0x8c),0);
  FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1980),&local_78,
                *(uint *)(param_3 + 0x94),(int)param_2[10]);
  plVar3 = *(longlong **)((longlong)param_4 + 0x7c);
  if (plVar3 == (longlong *)0x0) {
    plVar3 = *(longlong **)((longlong)param_4 + 0x74);
  }
  lVar2 = *(longlong *)(param_3 + 0x7c);
  if (lVar2 == 0) {
    lVar2 = *(longlong *)(param_3 + 0x74);
  }
  *(longlong *)(param_2 + 0x1a) = local_res20;
  *(longlong *)(param_2 + 0x1e) = lVar2;
  *(longlong *)(param_2 + 0x20) = local_78;
  *(longlong **)(param_2 + 0x16) = plVar3;
  in_stack_ffffffffffffff80 = in_stack_ffffffffffffff80 & 0xffffff00;
  param_2[0x24] = *(float *)(param_3 + 0xa8);
  FUN_18009403c(param_1,param_2,*(uint *)(param_3 + 0x2c),*(uint *)((longlong)param_4 + 0x2c),uVar4,
                '\0','\0',in_stack_ffffffffffffff80);
  if (((*(char *)((ulonglong)*(uint *)(param_1 + 0x68) * 0x20 + 0x6e9 +
                 *(longlong *)(param_1 + 0x1cf60)) != '\0') &&
      ((&DAT_1800fc6b8)[*(uint *)((longlong)param_4 + 0x2c)] != '\0')) &&
     ((&DAT_1800fc6b8)[*(uint *)(param_3 + 0x2c)] != '\0')) {
    lVar2 = (**(code **)(*plVar3 + 0x50))(plVar3,local_68);
    iVar1 = *(int *)(lVar2 + 0x20);
    lVar2 = (**(code **)(*plVar3 + 0x50))(plVar3,local_68);
    if (((iVar1 == 0x2c) || (iVar1 == 0x2d)) &&
       ((*(int *)(lVar2 + 0x20) == 0x2c || (*(int *)(lVar2 + 0x20) == 0x2d)))) {
      param_2[10] = (float)(((int)param_2[9] + *(int *)(param_3 + 0x34)) * *(int *)(param_3 + 0x3c)
                           + (int)param_2[8]);
      param_2[0xd] = (float)(((int)param_2[0xc] + *(int *)((longlong)param_4 + 0x34)) *
                             *(int *)((longlong)param_4 + 0x3c) + (int)param_2[0xb]);
      plVar3 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970),&local_70,
                             *(uint *)((longlong)param_4 + 0x8c),1);
      *(longlong *)(param_2 + 0x1a) = *plVar3;
      FUN_18009403c(param_1,param_2,*(uint *)(param_3 + 0x2c),*(uint *)((longlong)param_4 + 0x2c),
                    uVar5,'\x01','\0',in_stack_ffffffffffffff80 & 0xffffff00);
    }
  }
  return 1;
}

