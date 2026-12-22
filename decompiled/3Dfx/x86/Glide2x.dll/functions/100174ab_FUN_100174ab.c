/*
 * FUN_100174ab at 100174ab
 * uint __thiscall FUN_100174ab(void * this, int * param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100174ab-100176ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100174ab(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar5 = DAT_1005974c;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  pWVar3 = FUN_10042ab3(uVar5,&PTR_s_DGD3D12ROOT_10059328,0);
  *(WNDPROC *)((int)this + 0x3180) = pWVar3;
  uVar7 = 0;
  if (pWVar3 == (WNDPROC)0x0) goto LAB_100176c0;
  piVar1 = (int *)((int)this + 0x31bc);
  FUN_10050acf(piVar1,0,0x80);
  uVar7 = 0xb000;
  if ((*param_1 != 5) && (*param_1 == 6)) {
    uVar7 = 0xc000;
  }
  uVar7 = FUN_1003b396(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184),uVar7);
  if ((char)uVar7 == '\0') goto LAB_100176c0;
  *(int *)((int)this + 0x3188) =
       *(int *)((int)this + 0x3180) + *(int *)((int)this + 0x3184) * 0x1700 + 0x6c0;
  iVar4 = FUN_10015c23((int)this);
  *piVar1 = iVar4;
  if (iVar4 != 0) {
    uVar5 = FUN_10015ea3(this,*(uint *)((int)this + 0xd8));
    if ((((char)uVar5 != '\0') && (uVar5 = FUN_1001604c((int)this), (char)uVar5 != '\0')) &&
       (uVar5 = FUN_10016222((int)this), (char)uVar5 != '\0')) {
      FUN_100162e5((int)this);
      FUN_1001d98d(this,*(undefined4 *)((int)this + 0x3180),(int)param_1,param_3);
      *(undefined4 *)((int)this + 0xca60) = *(undefined4 *)((int)this + 0x98);
      *(undefined4 *)((int)this + 0xca64) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xca58) = 0;
      *(undefined4 *)((int)this + 0xca5c) = 0;
      FUN_1003d785((void *)(*(int *)(*(int *)((int)this + 0x3188) + 0x134c) + 4),'\0');
      FUN_1003d9be(*(void **)(*(int *)((int)this + 0x3188) + 0x1344),*(uint *)((int)this + 0x3198),0
                   ,1,0x80);
      uVar5 = FUN_1001c0c1((int *)((int)this + 0x3440));
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_1002784a((void *)((int)this + 0x3950));
        if ((char)uVar5 != '\0') {
          iVar4 = *(int *)((int)param_1 + 0x33);
          if (iVar4 == 1) {
LAB_100176ed:
            bVar2 = FUN_1002735c((int)this + 0x39e0);
            uVar6 = extraout_var_01;
            if (bVar2) {
LAB_100176fc:
              return CONCAT31(uVar6,1);
            }
          }
          else if (iVar4 == 2) {
            bVar2 = FUN_1002735c((int)this + 0x39e0);
            if (bVar2) {
              bVar2 = FUN_1002735c((int)this + 0x6a04);
              uVar6 = extraout_var_00;
              if (bVar2) goto LAB_100176fc;
LAB_1001767d:
              FUN_10027421((int)this + 0x39e0);
            }
          }
          else {
            if (iVar4 != 3) goto LAB_100176ed;
            bVar2 = FUN_1002735c((int)this + 0x39e0);
            if (bVar2) {
              bVar2 = FUN_1002735c((int)this + 0x6a04);
              if (bVar2) {
                bVar2 = FUN_1002735c((int)this + 0x9a28);
                uVar6 = extraout_var;
                if (bVar2) goto LAB_100176fc;
                FUN_10027421((int)this + 0x6a04);
              }
              goto LAB_1001767d;
            }
          }
          FUN_10027527((int)this + 0x3950);
        }
        FUN_1001c238((int *)((int)this + 0x3440));
      }
      FUN_100163bb((int)this);
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    *piVar1 = 0;
  }
  uVar7 = FUN_1003b699(*(void **)((int)this + 0x3180),*(int *)((int)this + 0x3184));
LAB_100176c0:
  return uVar7 & 0xffffff00;
}

