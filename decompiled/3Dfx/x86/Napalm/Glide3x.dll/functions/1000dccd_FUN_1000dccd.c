/*
 * FUN_1000dccd at 1000dccd
 * undefined __fastcall FUN_1000dccd(void * param_1)
 * Address ranges: 1000dccd-1000de28
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000dccd(void *param_1)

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
      FUN_10006262(param_1,&local_418);
      FUN_10006a80(param_1,3,8,1,1,0);
      FUN_1000698f(param_1,3,8,1,1,0);
      FUN_100067e2(param_1,1,5,4,0);
      FUN_1000675b(param_1,0);
      FUN_100068b3(param_1,7);
      FUN_10006cd2(param_1,0);
      FUN_10006b71(param_1,1,0);
      FUN_10006bd7(param_1,2);
      FUN_10006943(param_1,0);
      FUN_100068fc(param_1,1);
      FUN_100065c0(param_1,0);
      FUN_10006585(param_1,0x40);
      FUN_10004dce(param_1,7);
      FUN_1000df5d(param_1,0xff);
      FUN_10006c18(param_1,0,0,*(int *)(*(int *)((int)param_1 + 0xc) + 0x98),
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
      FUN_100065fe(param_1,(uint)*(byte *)(iVar1 + 0xe4),uVar3,uVar4,uStack_41c,unaff_ESI,unaff_EDI,
                   unaff_EBX,iVar2,1,1);
      FUN_100062bc(param_1,&local_418,'\0');
    }
  }
  return;
}

