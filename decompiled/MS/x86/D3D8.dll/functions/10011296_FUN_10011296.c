/*
 * FUN_10011296 at 10011296
 * undefined __fastcall FUN_10011296(void * param_1)
 * Address ranges: 10011296-1001131c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10011296(void *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar5 = *(int *)((int)param_1 + 0x68);
  iVar1 = FUN_10002426(iVar5);
  uVar2 = FUN_1000252e(iVar5);
  uVar3 = FUN_10002571(extraout_ECX);
  uVar4 = FUN_1000230e(extraout_ECX_00);
  FUN_1002533f(param_1,*(int *)((int)param_1 + 0x7c),*(uint *)((int)param_1 + 0x80),
               (short)*(undefined4 *)((int)param_1 + 0x84),uVar4,iVar1,uVar2,uVar3,extraout_ECX_01,1
              );
  *(undefined1 *)((int)param_1 + 0x1f) = 1;
  iVar5 = FUN_10025505(*(int *)((int)param_1 + 0x7c),*(uint *)((int)param_1 + 0x80),
                       *(int *)((int)param_1 + 0x84),uVar4,iVar1,uVar2,uVar3,
                       *(uint *)((int)param_1 + 0x10),*(int *)((int)param_1 + 0x14));
  *(int *)((int)param_1 + 0x78) = iVar5;
  return;
}

