/*
 * FUN_1000a93e at 1000a93e
 * uint __thiscall FUN_1000a93e(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1000a93e-1000ab92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000a93e(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  WNDPROC pWVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar7;
  
  uVar6 = DAT_1005b820;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  pWVar3 = FUN_10045004(uVar6,&PTR_s_DGD3D12ROOT_1005b3e0,0);
  *(WNDPROC *)((int)this + 0x3300) = pWVar3;
  uVar4 = 0;
  if (pWVar3 == (WNDPROC)0x0) goto LAB_1000ab53;
  piVar1 = (int *)((int)this + 0x333c);
  FUN_100530c1(piVar1,0,0x80);
  uVar4 = 0xb000;
  if ((*param_1 != 5) && (*param_1 == 6)) {
    uVar4 = 0xc000;
  }
  uVar4 = FUN_1003d7db(*(void **)((int)this + 0x3300),*(int *)((int)this + 0x3304),uVar4);
  if ((char)uVar4 == '\0') goto LAB_1000ab53;
  *(int *)((int)this + 0x3308) =
       *(int *)((int)this + 0x3300) + *(int *)((int)this + 0x3304) * 0x1700 + 0x6c0;
  iVar5 = FUN_1000918f((int)this);
  *piVar1 = iVar5;
  if (iVar5 != 0) {
    uVar6 = FUN_1000940f(this,*(uint *)((int)this + 0xd8));
    if ((((char)uVar6 != '\0') && (uVar6 = FUN_100095b8((int)this), (char)uVar6 != '\0')) &&
       (uVar6 = FUN_1000978e((int)this), (char)uVar6 != '\0')) {
      FUN_10009851((int)this);
      FUN_1000d86e(this,*(undefined4 *)((int)this + 0x3300),(int)param_1,param_3);
      *(undefined4 *)((int)this + 0xd350) = *(undefined4 *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0xd354) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xd348) = 0;
      *(undefined4 *)((int)this + 0xd34c) = 0;
      FUN_1003fc46((void *)(*(int *)(*(int *)((int)this + 0x3308) + 0x134c) + 4),'\0');
      FUN_1003fe84(*(void **)(*(int *)((int)this + 0x3308) + 0x1344),*(uint *)((int)this + 0x3318),0
                   ,1,0x80);
      uVar6 = FUN_1000fcfa((int *)((int)this + 0x35c0));
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_1001ab5c((void *)((int)this + 0x3f50));
        if ((char)uVar6 != '\0') {
          iVar5 = *(int *)((int)param_1 + 0x33);
          if (iVar5 == 1) {
LAB_1000ab80:
            bVar2 = FUN_1001a475((int)this + 0x42d0);
            uVar7 = extraout_var_01;
            if (bVar2) {
LAB_1000ab8f:
              return CONCAT31(uVar7,1);
            }
          }
          else if (iVar5 == 2) {
            bVar2 = FUN_1001a475((int)this + 0x42d0);
            if (bVar2) {
              bVar2 = FUN_1001a475((int)this + 0x72f4);
              uVar7 = extraout_var_00;
              if (bVar2) goto LAB_1000ab8f;
LAB_1000ab10:
              FUN_1001a53a((int)this + 0x42d0);
            }
          }
          else {
            if (iVar5 != 3) goto LAB_1000ab80;
            bVar2 = FUN_1001a475((int)this + 0x42d0);
            if (bVar2) {
              bVar2 = FUN_1001a475((int)this + 0x72f4);
              if (bVar2) {
                bVar2 = FUN_1001a475((int)this + 0xa318);
                uVar7 = extraout_var;
                if (bVar2) goto LAB_1000ab8f;
                FUN_1001a53a((int)this + 0x72f4);
              }
              goto LAB_1000ab10;
            }
          }
          FUN_1001a6da((int)this + 0x3f50);
        }
        FUN_1000fe71((int *)((int)this + 0x35c0));
      }
      FUN_10009927((int)this);
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  uVar4 = FUN_1003dae0(*(void **)((int)this + 0x3300),*(int *)((int)this + 0x3304));
LAB_1000ab53:
  return uVar4 & 0xffffff00;
}

