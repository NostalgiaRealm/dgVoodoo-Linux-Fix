/*
 * FUN_1000dc1b at 1000dc1b
 * undefined __fastcall FUN_1000dc1b(void * param_1)
 * Address ranges: 1000dc1b-1000dd76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000dc1b(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_ESI;
  uint unaff_EDI;
  undefined4 uStack_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined1 local_40c [1032];
  
  if (*(int *)((int)param_1 + 0x44) != 0) {
    local_414 = 0;
    local_418 = 0;
    local_410 = 0;
    iVar2 = (**(code **)((int)param_1 + 0x50))(&local_414,&local_418,&local_410,local_40c);
    if (iVar2 != 0) {
      FUN_10006243(param_1,&local_418);
      FUN_10006a52(param_1,3,8,1,1,0);
      FUN_10006961(param_1,3,8,1,1,0);
      FUN_100067b4(param_1,1,5,4,0);
      FUN_1000672d(param_1,0);
      FUN_10006885(param_1,7);
      FUN_10006ca4(param_1,0);
      FUN_10006b43(param_1,1,0);
      FUN_10006ba9(param_1,2);
      FUN_10006915(param_1,0);
      FUN_100068ce(param_1,1);
      FUN_10006592(param_1,0);
      FUN_10006557(param_1,0x40);
      FUN_10004dde(param_1,7);
      FUN_1000deaf(param_1,0xff);
      FUN_10006bea(param_1,0,0,*(int *)(*(int *)((int)param_1 + 0xc) + 0x98),
                   *(int *)(*(int *)((int)param_1 + 0xc) + 0x9c));
      iVar1 = *(int *)((int)param_1 + 0xc);
      uVar4 = *(int *)(iVar1 + 0x9c) - unaff_EDI;
      uVar3 = *(int *)(iVar1 + 0x98) - unaff_ESI;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      FUN_100065d0(param_1,(uint)*(byte *)(iVar1 + 0xe4),uVar3,uVar4,uStack_41c,unaff_ESI,unaff_EDI,
                   unaff_EBX,iVar2,1,1);
      FUN_1000629d(param_1,&local_418,'\0');
    }
  }
  return;
}

