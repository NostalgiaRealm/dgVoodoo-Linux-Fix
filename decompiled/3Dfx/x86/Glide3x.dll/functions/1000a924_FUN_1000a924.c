/*
 * FUN_1000a924 at 1000a924
 * uint __thiscall FUN_1000a924(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1000a924-1000ab78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000a924(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  WNDPROC pWVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar6;
  uint uVar7;
  
  uVar5 = DAT_1005b820;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  pWVar3 = FUN_10045677(uVar5,&PTR_s_DGD3D12ROOT_1005b3e0,0);
  *(WNDPROC *)((int)this + 0x3300) = pWVar3;
  uVar7 = 0;
  if (pWVar3 == (WNDPROC)0x0) goto LAB_1000ab39;
  piVar1 = (int *)((int)this + 0x333c);
  FUN_100537af(piVar1,0,0x80);
  uVar7 = 0xb000;
  if ((*param_1 != 5) && (*param_1 == 6)) {
    uVar7 = 0xc000;
  }
  uVar7 = FUN_1003df5a(*(void **)((int)this + 0x3300),*(int *)((int)this + 0x3304),uVar7);
  if ((char)uVar7 == '\0') goto LAB_1000ab39;
  *(int *)((int)this + 0x3308) =
       *(int *)((int)this + 0x3300) + *(int *)((int)this + 0x3304) * 0x1700 + 0x6c0;
  iVar4 = FUN_1000918d((int)this);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    uVar5 = FUN_1000940d(this,*(uint *)((int)this + 0xd8));
    if ((((char)uVar5 != '\0') && (uVar5 = FUN_100095b6((int)this), (char)uVar5 != '\0')) &&
       (uVar5 = FUN_1000978c((int)this), (char)uVar5 != '\0')) {
      FUN_1000984f((int)this);
      FUN_1000d7db(this,*(undefined4 *)((int)this + 0x3300),(int)param_1,param_3);
      *(undefined4 *)((int)this + 0xd350) = *(undefined4 *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0xd354) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xd348) = 0;
      *(undefined4 *)((int)this + 0xd34c) = 0;
      FUN_10040346((void *)(*(int *)(*(int *)((int)this + 0x3308) + 0x134c) + 4),'\0');
      FUN_1004057f(*(void **)(*(int *)((int)this + 0x3308) + 0x1344),*(uint *)((int)this + 0x3318),0
                   ,1,0x80);
      uVar5 = FUN_1000fc77((int *)((int)this + 0x35c0));
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_1001ab65((void *)((int)this + 0x3f50));
        if ((char)uVar5 != '\0') {
          iVar4 = *(int *)((int)param_1 + 0x33);
          if (iVar4 == 1) {
LAB_1000ab66:
            bVar2 = FUN_1001a48d((int)this + 0x42d0);
            uVar6 = extraout_var_01;
            if (bVar2) {
LAB_1000ab75:
              return CONCAT31(uVar6,1);
            }
          }
          else if (iVar4 == 2) {
            bVar2 = FUN_1001a48d((int)this + 0x42d0);
            if (bVar2) {
              bVar2 = FUN_1001a48d((int)this + 0x72f4);
              uVar6 = extraout_var_00;
              if (bVar2) goto LAB_1000ab75;
LAB_1000aaf6:
              FUN_1001a552((int)this + 0x42d0);
            }
          }
          else {
            if (iVar4 != 3) goto LAB_1000ab66;
            bVar2 = FUN_1001a48d((int)this + 0x42d0);
            if (bVar2) {
              bVar2 = FUN_1001a48d((int)this + 0x72f4);
              if (bVar2) {
                bVar2 = FUN_1001a48d((int)this + 0xa318);
                uVar6 = extraout_var;
                if (bVar2) goto LAB_1000ab75;
                FUN_1001a552((int)this + 0x72f4);
              }
              goto LAB_1000aaf6;
            }
          }
          FUN_1001a6e3((int)this + 0x3f50);
        }
        FUN_1000fdee((int *)((int)this + 0x35c0));
      }
      FUN_10009925((int)this);
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  uVar7 = FUN_1003e25d(*(void **)((int)this + 0x3300),*(int *)((int)this + 0x3304));
LAB_1000ab39:
  return uVar7 & 0xffffff00;
}

