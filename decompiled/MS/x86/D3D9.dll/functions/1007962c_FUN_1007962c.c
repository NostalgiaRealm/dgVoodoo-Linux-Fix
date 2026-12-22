/*
 * FUN_1007962c at 1007962c
 * undefined1 __thiscall FUN_1007962c(void * this, int param_1, int param_2, int param_3, int param_4, int * param_5)
 * Address ranges: 1007962c-10079771
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall
FUN_1007962c(void *this,int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  undefined3 extraout_var;
  undefined1 uVar6;
  uint uVar7;
  void *this_00;
  uint uVar8;
  bool bVar9;
  undefined1 local_4c [44];
  void *local_20;
  uint local_1c;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  piVar4 = param_5;
  uVar6 = 0;
  local_20 = (void *)((int)this + -0x88);
  local_14 = this;
  FUN_100b91c8(*(void **)((int)this + -0x48),this,(int)local_20);
  local_10 = 0;
  local_c = 0;
  cVar5 = FUN_10078f45((void *)((int)this + -0x88),param_1,param_2,1,'\x01',&local_10,&local_c);
  if (CONCAT31(extraout_var,cVar5) == 0) {
    (**(code **)(**(int **)((int)this + -0x14) + 0x28))(*(int **)((int)this + -0x14),local_4c);
    local_18 = *(int *)((int)this + -0x6c);
    uVar8 = 0x20;
    if (*(uint *)(&DAT_100d3250 + local_18 * 4) != 0x18) {
      uVar8 = *(uint *)(&DAT_100d3250 + local_18 * 4);
    }
    local_1c = *(uint *)(&DAT_100d3400 + local_18 * 4);
    if (7 < uVar8) {
      local_1c = uVar8 >> 3;
    }
    piVar2 = (int *)*param_5;
    this_00 = (void *)((int)local_14 + -0x88);
    local_8 = FUN_1008f911(this_00,*(uint *)((int)local_14 + -0x74),(byte)param_1);
    if (uVar8 < 8) {
      local_8 = local_8 / (byte)(&DAT_100d34a8)[local_18];
    }
    uVar8 = param_5[1];
    puVar1 = (uint *)(param_5 + 3);
    bVar9 = uVar8 == *puVar1;
    uVar7 = local_8;
    param_5 = piVar2;
    if (uVar8 <= *puVar1) {
      do {
        if (bVar9) {
          uVar7 = piVar4[2];
        }
        FUN_100d1540((undefined4 *)(uVar8 * param_4 + (int)param_5 * local_1c + param_3),
                     (undefined4 *)(uVar8 * local_c + (int)param_5 * local_1c + local_10),
                     (uVar7 - (int)param_5) * local_1c);
        uVar3 = piVar4[3];
        uVar8 = uVar8 + 1;
        param_5 = (int *)0x0;
        bVar9 = uVar8 == uVar3;
        this_00 = local_20;
      } while (uVar8 <= uVar3);
    }
    FUN_10078fcd(this_00,param_1,param_2);
    uVar6 = 1;
    this = local_14;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + -0x48) + 0x4a0));
  return uVar6;
}

