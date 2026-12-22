/*
 * FUN_1800f7ed8 at 1800f7ed8
 * undefined FUN_1800f7ed8(void)
 * Address ranges: 1800f7ed8-1800f7fb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong * FUN_1800f7ed8(longlong param_1,uint param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  plVar2 = (longlong *)FUN_1800ffaf8(0x20);
  if (plVar2 != (longlong *)0x0) {
    *plVar2 = param_1;
    *(uint *)(plVar2 + 1) = param_2;
    plVar2[2] = 0;
    *(undefined4 *)(plVar2 + 3) = 0;
    plVar3 = *(longlong **)(param_1 + (ulonglong)param_2 * 0x20);
    iVar1 = (**(code **)(*plVar3 + 0xd8))
                      (plVar3,&DAT_180235c70,0,&DAT_180235c88,0x400,0,&DAT_18022eb58,plVar2 + 2);
    plVar3 = (longlong *)plVar2[2];
    if (-1 < iVar1) {
      local_38 = 0;
      uStack_30 = 0;
      local_40 = 0;
      (**(code **)(*plVar3 + 0x40))(plVar3,0,&local_38,&local_40);
      return plVar2;
    }
    (**(code **)(*plVar3 + 0x10))();
    plVar2[2] = 0;
    *(undefined4 *)(plVar2 + 3) = 0;
    FUN_1800ffb38(plVar2,0x20);
  }
  return (longlong *)0x0;
}

