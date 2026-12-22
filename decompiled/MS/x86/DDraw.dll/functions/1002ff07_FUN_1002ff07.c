/*
 * FUN_1002ff07 at 1002ff07
 * undefined4 __thiscall FUN_1002ff07(void * this, byte param_1, char param_2, uint param_3, byte param_4)
 * Address ranges: 1002ff07-10030186
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1002ff07(void *this,byte param_1,char param_2,uint param_3,byte param_4)

{
  uint *puVar1;
  void *this_00;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  byte local_1c;
  uint *local_14;
  uint local_10;
  int *local_c;
  undefined4 local_8;
  
  uVar6 = *(uint *)((int)this + 4);
  local_c = *(int **)(uVar6 + 0x4c);
  if (*(int *)(uVar6 + 0x50) != 0) goto LAB_10030053;
  FUN_10024da1(*(int *)((int)this + 0xfc));
  if (((*(uint *)((int)this + 0x1b8) & 0x210) == 0) ||
     ((local_38 == local_34 && (local_30 == local_2c)))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  puVar5 = (uint *)((int)this + 0x15c);
  local_10 = (uint)param_1 | (param_3 & 0xff) * 2 | (uint)param_4 << 2;
  local_8 = CONCAT31(local_8._1_3_,bVar2);
  puVar1 = (uint *)((int)this + 0x158);
  if ((*(uint *)((int)this + 0x1b8) & 0x22001) != 0 || bVar2) {
    piVar4 = &local_38;
    uVar3 = local_8;
    local_14 = puVar5;
    iVar7 = FUN_10031e39((int)this + 0x150);
    FUN_10031152(this,&local_28,*puVar5,*puVar1,iVar7,piVar4,(char)uVar3);
    uVar6 = *(uint *)(*(int *)((int)this + 4) + 200);
    *(uint *)(*(int *)((int)this + 4) + 200) = (local_1c ^ uVar6) & 1 ^ uVar6;
    if (param_4 != 0) {
      FUN_10004dae(local_28,local_24);
    }
    uVar6 = local_10;
    uVar3 = FUN_10031e39((int)this + 0x150);
    piVar4 = (int *)(**(code **)(*local_c + 0x28))
                              (local_28,local_24,*puVar5,*puVar1,local_20,
                               *(undefined4 *)((int)this + 0x1cc),extraout_EDX_01,uVar3,uVar6);
    puVar5 = local_14;
    if ((char)local_8 == '\0') goto LAB_1002ffd5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x44))();
      puVar5 = local_14;
      goto LAB_1002ffdd;
    }
  }
  else {
    if (param_4 != 0) {
      FUN_10004dae(*puVar5,*puVar1);
    }
    uVar6 = local_10;
    uVar3 = FUN_10031e39((int)this + 0x150);
    piVar4 = (int *)(**(code **)(*local_c + 0x2c))
                              (*puVar5,*puVar1,*(undefined4 *)((int)this + 0x1cc),extraout_EDX,uVar3
                               ,uVar6);
LAB_1002ffd5:
    if (piVar4 != (int *)0x0) {
LAB_1002ffdd:
      if ((*(uint *)((int)this + 0x19c) >> 2 & 1) == 0) {
        (**(code **)(*local_c + 0x80))
                  (0,0,piVar4,0,0,0,
                   (float)((double)(int)*puVar5 + (double)(&DAT_10067520)[-((int)*puVar5 >> 0x1f)]),
                   (float)((double)(int)*puVar1 + (double)(&DAT_10067520)[-((int)*puVar1 >> 0x1f)]))
        ;
      }
    }
  }
  uVar6 = *(uint *)((int)this + 4);
  *(int **)(uVar6 + 0x50) = piVar4;
LAB_10030053:
  this_00 = *(void **)((int)this + 4);
  if (*(int *)((int)this_00 + 0x50) == 0) {
    uVar6 = uVar6 & 0xffffff00;
  }
  else {
    if (*(int *)((int)this_00 + 0xcc) == 0) {
      if ((param_1 == 0) || (_param_4 = 4, param_2 != '\0')) {
        _param_4 = 1;
      }
      uVar6 = FUN_100310a5((int)this + 0x150);
      FUN_10031065(extraout_ECX);
      iVar7 = FUN_1003101c(extraout_ECX_00);
      FUN_10004dc7(this_00,*(int *)((int)this + 0x15c),*(uint *)((int)this + 0x158),extraout_ECX_01,
                   *(uint *)((int)this + 0x1a4),iVar7,extraout_EDX_00,uVar6,extraout_ECX_01,_param_4
                  );
      *(undefined1 *)((int)this_00 + 0x1f) = 0;
    }
    uVar3 = FUN_1002f7fc(this,'\0');
    uVar6 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar6;
}

