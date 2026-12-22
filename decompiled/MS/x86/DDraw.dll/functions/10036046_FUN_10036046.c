/*
 * FUN_10036046 at 10036046
 * undefined4 __thiscall FUN_10036046(void * this, int * param_1, undefined4 param_2, int * param_3)
 * Address ranges: 10036046-1003612f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10036046(void *this,int *param_1,undefined4 param_2,int *param_3)

{
  uint in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_70 [20];
  undefined4 local_20;
  int local_c [2];
  
  if (((*(char *)((int)this + 0x10) != '\0') && (param_3 != (int *)0x0)) &&
     (in_EAX = (**(code **)(*param_1 + 0x38))(), (*(uint *)(in_EAX + 0x68) & 0x200) != 0)) {
    if ((*(char *)((int)this + 0x11) != '\0') && (param_1 != (int *)0x0)) {
      FUN_10061abc(local_70,0,100);
      local_70[0] = 100;
      local_20 = 0;
      FUN_1002f5d6(param_1,(RECT *)0x0,(int *)0x0,(int *)0x0,0x400,local_70);
      *(undefined1 *)((int)this + 0x11) = 0;
    }
    iVar1 = (**(code **)(*param_3 + 0x38))();
    in_EAX = *(uint *)(iVar1 + 0x68) & 0x4040;
    if (in_EAX != 0x4040) goto LAB_10036127;
    if (*(int *)((int)this + 8) != 0) {
      if (*(int *)((int)this + 0xc) != 0) goto LAB_100360fd;
      FUN_10026678(*(void **)this,(HWND)0x0,8,(uint *)0x0);
      piVar2 = FUN_10035eab(this,local_c);
      *(int *)((int)this + 0xc) = *piVar2;
    }
    in_EAX = 0;
    if (*(int *)((int)this + 0xc) != 0) {
LAB_100360fd:
      (**(code **)*param_3)();
      uVar3 = (**(code **)(**(int **)this + 0x24))(-(uint)(param_3[1] != 0) & param_3[1] + 0x4cU);
      uVar3 = (**(code **)(**(int **)((int)this + 0xc) + 8))(uVar3);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
LAB_10036127:
  return in_EAX & 0xffffff00;
}

