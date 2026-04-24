#include <BlockGame/RandomCubeSpawn.hpp>

#include <Canis/App.hpp>
#include <Canis/ConfigHelper.hpp>

namespace BlockGame
{
    namespace
    {
        Canis::ScriptConf scriptConf = {};
    }

    void RegisterRandomCubeSpawnScript(Canis::App& _app)
    {
        // REGISTER_PROPERTY(scriptConf, BlockGame::RandomCubeSpawn, exampleProperty);

        DEFAULT_CONFIG(scriptConf, BlockGame::RandomCubeSpawn);

        scriptConf.DEFAULT_DRAW_INSPECTOR(BlockGame::RandomCubeSpawn);

        _app.RegisterScript(scriptConf);
    }

    DEFAULT_UNREGISTER_SCRIPT(scriptConf, RandomCubeSpawn)

    
    

    void RandomCubeSpawn::Create() {}

    void RandomCubeSpawn::Ready() 
    {
        //On start, search for every child of ground object with material component and make an array

        //for every game object in the array, take the transform of the object, y + 1

        //loop through list, randomly decide whether to place or not to place an object on the transform (y+1)

        //randomly place flower or grass material
    }

    void RandomCubeSpawn::Destroy() {}

    void RandomCubeSpawn::Update(float) {}
}
