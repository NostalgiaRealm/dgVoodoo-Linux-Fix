/*
 * FUN_1006c36a at 1006c36a
 * uint __thiscall FUN_1006c36a(void * this, int * param_1, int param_2, uint param_3, char param_4)
 * Address ranges: 1006c36a-1006c451
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1006c36a(void *this,int *param_1,int param_2,uint param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 != '\0') {
    param_3 = FUN_100c3164(param_2 + 0x18,4,'\x01');
    if ((*(uint *)(param_2 + 0x19c) & 0x10000) == 0) {
      FUN_100c3f11((int *)(param_2 + 0x18),param_1,0x32);
    }
    else {
      uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,0xf,0xf);
      FUN_100c3f11((int *)(param_2 + 0x18),param_1,0);
      FUN_100c3f11((int *)(param_2 + 0x18),param_1,0x32);
      (**(code **)(*(int *)this + 4))(param_2,uVar1);
    }
  }
  return param_3;
}

